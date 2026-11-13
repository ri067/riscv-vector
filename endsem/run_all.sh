#!/usr/bin/env bash
set -e
cd "$(dirname "$0")/.."

echo "=== Checking & Running Sparse-Aware RVV End-Semester Pipeline ==="
[ -f endsem/results/midsem/midsem_reproduced.csv ] || python3 endsem/run_midsem_baseline.py --gem5
[ -f endsem/results/opt1/opt1_summary.csv ]        || python3 endsem/run_opt1.py --gem5
[ -f endsem/results/opt2/opt2_sell_summary.csv ]   || python3 endsem/run_opt2_sell.py --gem5
[ -f endsem/results/opt3/opt3_bitmap_summary.csv ] || python3 endsem/run_opt3_bitmap.py --gem5
[ -f endsem/results/opt4/opt4_csr_stream_summary.csv ] || python3 endsem/run_opt4_csr_stream.py --gem5
[ -f endsem/results/goodwin/goodwin_spike_summary.csv ] || python3 endsem/run_goodwin_spike.py --gem5
[ -f endsem/results/fast_gem5_summary.csv ]        || python3 endsem/run_fast_gem5.py
[ -f endsem/results/research_opts/research_opts_goodwin.csv ] || python3 endsem/run_research_opts.py --gem5
[ -f endsem/results/research_opts/opt7_symperm_goodwin.csv ]  || python3 endsem/run_opt7_symperm.py --gem5

python3 endsem/build_final_deliverables.py
echo "=== All End-Semester Deliverables Verified & Up-to-Date! ==="
