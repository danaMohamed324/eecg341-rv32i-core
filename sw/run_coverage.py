#!/usr/bin/env python3
"""
run_coverage.py - Bonus: run every test program and merge the functional
coverage bins written by tb/tb_core.sv (coverage_bins.txt).

Usage:  python3 sw/run_coverage.py [--sim obj_dir/Vtb_core] [--md docs/coverage_report.md]

For every tb/programs/*.s it calls sw/run_test.py (RTL vs. golden model, so
a program that fails the diff or trips an assertion is reported), then adds
that run's bins to the total.  Prints one table: bin, total hits, tests that hit it.
"""
import argparse, glob, os, subprocess, sys, collections

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sim", default="obj_dir/Vtb_core")
    ap.add_argument("--programs", default="tb/programs/*.s")
    ap.add_argument("--max-cycles", type=int, default=3000)
    ap.add_argument("--trap-vector", default="0x100")
    ap.add_argument("--md", default=None, help="also write a markdown report here")
    ap.add_argument("--dat-dir", default=None, help="keep each run's Verilator coverage.dat here (for --coverage builds)")
    a = ap.parse_args()

    totals, tests_hit, order = collections.Counter(), collections.defaultdict(list), []
    results = []
    for prog in sorted(glob.glob(a.programs)):
        name = os.path.basename(prog)[:-2]
        if os.path.exists("coverage_bins.txt"): os.remove("coverage_bins.txt")
        r = subprocess.run([sys.executable, "sw/run_test.py", prog, "--sim", a.sim,
                            "--max-cycles", str(a.max_cycles), "--trap-vector", a.trap_vector],
                           capture_output=True, text=True)
        ok = "PASS:" in r.stdout
        if a.dat_dir and os.path.exists("coverage.dat"):
            os.makedirs(a.dat_dir, exist_ok=True)
            os.replace("coverage.dat", os.path.join(a.dat_dir, name + ".dat"))
        results.append((name, ok))
        if not os.path.exists("coverage_bins.txt"):
            continue
        for line in open("coverage_bins.txt"):
            b, n = line.split(); n = int(n)
            if b not in order: order.append(b)
            totals[b] += n
            if n: tests_hit[b].append(name)

    failed = [n for n, ok in results if not ok]
    hit = sum(1 for b in order if totals[b] > 0)
    lines, group = [], None
    for b in order:
        g = b.split(".")[0]
        if g != group:
            group = g
            gb = [x for x in order if x.startswith(g + ".")]
            lines.append(f"\n[{g}]  {sum(1 for x in gb if totals[x] > 0)} / {len(gb)} bins hit")
        mark = "hit " if totals[b] else "MISS"
        lines.append(f"  {mark}  {b.split('.',1)[1]:42s} {totals[b]:6d} hits in {len(tests_hit[b]):2d} tests")
    out = "\n".join(lines)
    print(out)
    print(f"\nTotal functional coverage: {hit} / {len(order)} bins ({100.0*hit/max(1,len(order)):.1f}%)")
    print(f"Programs run: {len(results)}, failed: {len(failed)} {failed if failed else ''}")
    unc = [b for b in order if totals[b] == 0]
    if unc: print("Uncovered bins:", ", ".join(unc))

    if a.md:
        with open(a.md, "w") as f:
            f.write("# Functional coverage report\n\n")
            f.write(f"{hit} / {len(order)} bins hit ({100.0*hit/max(1,len(order)):.1f}%) over {len(results)} test programs.\n\n")
            f.write("| Group | Bin | Hits | Tests that hit it |\n|---|---|---:|---|\n")
            for b in order:
                g, n = b.split(".", 1)
                t = ", ".join(tests_hit[b][:4]) + (" ..." if len(tests_hit[b]) > 4 else "")
                f.write(f"| {g} | {n} | {totals[b]} | {t if t else '**not covered**'} |\n")
    sys.exit(1 if failed else 0)

if __name__ == "__main__":
    main()
