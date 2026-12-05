#!/bin/bash
set -e
[ -x ./rapl ] || make
mkdir -p results bin
for p in matmul quicksort mergesort fib; do g++ -O2 -o bin/$p $p.cpp; done
javac -d bin MatMul.java QuickSort.java MergeSort.java Fib.java

measure() {
    name=$1; shift
    echo "=== $name ===" | tee results/$name.txt
    ./rapl -r 5 "$@" 2>&1 | tee -a results/$name.txt
}

measure idle sleep 10
for p in matmul:MatMul quicksort:QuickSort mergesort:MergeSort fib:Fib; do
    c=${p%%:*}; j=${p##*:}
    measure ${c}_cpp ./bin/$c
    measure ${c}_java java -cp bin $j
    measure ${c}_python python3 $c.py
done
