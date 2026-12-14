#!/usr/bin/env bash

set -u

run_lab() {
    local d="$1"
    local input="$2"
    local image="capture-${d,,}"
    local log="$d/terminal-output.txt"

    echo "===== $d ====="

    {
        echo "Lab: $d"
        echo "Host: ${COMPUTERNAME:-$(hostname)}"
        echo "User: ${USERNAME:-$USER}"
        echo "================================"
    } > "$log"

    if ! docker build -q -t "$image" "./$d" >> "$log" 2>&1; then
        echo "❌ BUILD FAILED: $d"
        return
    fi

    if printf '%s\n' "$input" | docker run --rm -i "$image" >> "$log" 2>&1; then
        echo "Build: PASSED" >> "$log"
        echo "Run: PASSED" >> "$log"
        echo "✅ PASSED: $d"
    else
        echo "Run: FAILED" >> "$log"
        echo "❌ FAILED: $d"
    fi
}

run_lab "Lab-02" "5"
run_lab "Lab-02.1" ""
run_lab "Lab-03" ""
run_lab "Lab-03.1" ""
run_lab "Lab-03.2" ""
run_lab "Lab-04-Control-Flow" "7"
run_lab "Lab-04-CPU-Scheduling" ""
run_lab "Lab-05-Functions-Processes" ""
run_lab "Lab-06" ""
run_lab "Lab-07-Pointers-VM" ""
run_lab "Lab-08-Arrays-Strings-IO" "10
20
30
40
50
Hello Linux"
run_lab "Lab-09-Structures-PCB" ""
run_lab "Lab-10-Dynamic-Memory" ""
run_lab "Lab-11-Processes-System-Calls-IPC" ""
run_lab "Lab-12-Threads-Concurrency" ""
run_lab "Lab-13-Files-Deadlocks" ""

echo
echo "===== CAPTURE COMPLETE ====="
