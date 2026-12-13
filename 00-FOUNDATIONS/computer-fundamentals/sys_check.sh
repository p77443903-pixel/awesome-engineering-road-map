#!/data/data/com.termux/files/usr/bin/bash
echo "=== System Hardware Check ==="
echo "CPU Cores : $(nproc)"
echo "Memory    :"
free -h | grep -E "Mem|Swap"
echo "Disk Usage:"
df -h ~ | tail -n 1
