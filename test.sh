#!/usr/bin/env bash
# Compiles the programs and checks their output. Run: bash test.sh
cd "$(dirname "$0")" || exit 1
bin=$(mktemp -d)
trap 'rm -rf "$bin"' EXIT
failed=0

# check <source file> <input> <expected text in the output, whitespace ignored>
check() {
    g++ -std=c++17 -Wall -Wextra -Werror "$1" -o "$bin/app" || { echo "FAIL $1 (compile)"; failed=1; return; }
    local out
    out=$(printf "$2" | "$bin/app" 2>&1 | tr -s '[:space:]' ' ')
    if [[ "$out" == *"$3"* ]]; then echo "ok   $1"; else echo "FAIL $1: expected '$3', got '$out'"; failed=1; fi
}

check algorithms/insertion_sort.cpp "" "1 2 3 4 5 6 7 8 9 10"
check algorithms/selection_sort.cpp "" "43 123 12421 34234 43242 124124 124142 124214 142124 234342 324324 352523"
check algorithms/merge_sort.cpp "" "After sort ----------------- 1 2 3 4 5 6 7 8 9 10"
check algorithms/quick_sort.cpp "" "After sort ------------- 1 2 3 4 5 6 7 8 9 10"
check algorithms/heapify.cpp "" "Sorted array: 1 3 4 5 10"
check algorithms/linked_list.cpp "" "10->20->30->"
check algorithms/tree_prepost.cpp "" "InorderTraversal is :42513 PreorderTraversal is :12453 PostorderTraversal is :45231"
check algorithms/hashing.cpp "" "Found at 0index"

expr=stack-expression-builder/expression_builder.cpp
check $expr "PUSH A\nPUSH B\nADD\nPUSH C\nMUL\nEND\n" "Infix: ((A+B)*C) Postfix: AB+C* Prefix: *+ABC"
check $expr "PUSH A\nADD\nEND\n" "STACK UNDERFLOW"
check $expr "PUSH A\nPUSH B\nEND\n" "INVALID EXPRESSION"
check $expr "PUSH A\nPUSHH B\nEND\n" "INVALID EXPRESSION"

exit $failed
