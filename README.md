Overview

This repository contains manual implementations of fundamental data structures and searching algorithms in C, without using any STL or built-in container libraries.

The objective of this repository is to strengthen:

Pointer manipulation

Dynamic memory allocation

Time and space complexity understanding

Edge case handling

Memory management discipline

All implementations are written from scratch to demonstrate core programming fundamentals.

📂 Repository Structure
data-structures-from-scratch
│
├── Stack/
│   ├── stack_array.c
│
├── Queue/
│   ├── queue_array.c
│   ├── circular_queue.c
│
├── LinkedList/
│   ├── singly_linkedlist.c
│   ├── doubly_linkedlist.c
│   ├── circular_linkedlist.c
│
├── Searching/
│   ├── linear_search.c
│   ├── binary_search_iterative.c
│   ├── binary_search_recursive.c
│
└── README.md
🔹 1. Stack (Array Implementation)
Operations Implemented

push()

pop()

peek()

isEmpty()

isFull()

Edge Cases Handled

Stack overflow condition

Stack underflow condition

Invalid pop on empty stack

Time Complexity
Operation	Time Complexity
push	O(1)
pop	O(1)
peek	O(1)
Space Complexity

O(n)

🔹 2. Queue
A. Linear Queue (Array)
Operations

enqueue()

dequeue()

front()

rear()

isEmpty()

isFull()

Edge Cases

Overflow when rear reaches max size

Underflow when queue is empty

Time Complexity
Operation	Time Complexity
enqueue	O(1)
dequeue	O(1)
B. Circular Queue

Implemented to improve memory utilization in array-based queue.

Additional Concept

Rear wraps around using modulo operation:

rear = (rear + 1) % size;
Why Circular Queue?

Prevents memory wastage that occurs in linear queue after multiple dequeue operations.

🔹 3. Linked Lists

All linked list implementations use dynamic memory allocation (malloc) and proper pointer management.

A. Singly Linked List
Operations

Insert at beginning

Insert at end

Delete node

Search node

Display list

Reverse list

Key Concepts

Pointer traversal

Node deletion with memory deallocation

Handling empty list condition

Time Complexity
Operation	Time Complexity
Insert (begin)	O(1)
Insert (end)	O(n)
Delete	O(n)
Search	O(n)
Reverse	O(n)
B. Doubly Linked List
Additional Features

Two-direction traversal

Maintenance of prev and next pointers

Proper updating during insertion and deletion

C. Circular Linked List
Key Characteristics

Last node points back to head

No NULL termination

Requires careful traversal logic to avoid infinite loops

🔹 4. Searching Algorithms
A. Linear Search
Description

Sequentially checks each element until match is found.

Time Complexity

Best Case: O(1)

Worst Case: O(n)

B. Binary Search (Iterative)
Condition

Array must be sorted.

Logic

Compare middle element

Reduce search space by half

Time Complexity

O(log n)

C. Binary Search (Recursive)
Base Condition
if (left > right)
    return -1;
Time Complexity

O(log n)

🔹 Memory Management

All linked list implementations:

Allocate memory using malloc

Free memory after deletion

Prevent dangling pointers

Proper handling of memory allocation failure cases is included where applicable.

🔹 Compilation & Execution

To compile:

gcc filename.c -o output

To run:

./output

Example:

gcc stack_array.c -o stack
./stack
🔹 Learning Outcomes

Through this repository:

Strengthened understanding of core data structures

Improved pointer manipulation skills

Gained experience handling boundary conditions

Practiced algorithmic thinking

Understood time and space trade-offs

🔹 Future Enhancements

Implementation using dynamic array resizing

Implementation of stack and queue using linked list

Implementation of advanced data structures (Trees, Graphs)

Implementation of sorting algorithms

Author

Revanth Kumar Pujari
B.Tech – Computer Science & Engineering (Data Science)
CGPA: 9.03
