# Data Structures and Algorithms in C++

C++ code I wrote while taking Data Structures and Algorithms (SWE209) at İstinye University.

## algorithms/

Practice implementations from the lectures:

| File | Topic |
|---|---|
| `insertion_sort.cpp`, `selection_sort.cpp` | Simple O(n²) sorting |
| `quick_sort.cpp`, `merge_sort.cpp` | Divide and conquer sorting |
| `heapify.cpp` | Max-heap and heapify |
| `binary_tree_traversal.cpp`, `tree_prepost.cpp` | Binary tree inorder, preorder and postorder traversal |
| `hashing.cpp` | Hash table with the division method |
| `linked_list.cpp` | Singly linked list |

## stack-expression-builder/

Project 1 (November 2026). A stack-based machine reads instructions (`PUSH X`, `ADD`, `SUB`, `MUL`, `DIV`, `SWAP`, `DUP`, `END`) and builds the expression symbolically. Every stack element keeps the infix, postfix and prefix form at the same time, and the program reports stack underflow and invalid input.

```bash
g++ -std=c++17 stack-expression-builder/expression_builder.cpp -o expr
printf "PUSH A\nPUSH B\nADD\nPUSH C\nMUL\nEND\n" | ./expr
```

```
Infix: ((A+B)*C)
Postfix: AB+C*
Prefix: *+ABC
```

## Tests

`test.sh` compiles every program and checks its output:

```bash
bash test.sh
```
