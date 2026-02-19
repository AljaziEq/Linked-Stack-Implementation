# Linked Stack Toolkit (C++)

## Overview

This project implements a stack data structure using a singly linked list in C++.  
It provides standard stack operations and additional utility functions to search for uppercase and lowercase letters stored in the stack.  
A console-based menu is included to interactively test all operations.

---

## Features

- Stack implemented using linked nodes (dynamic memory)
- Push and pop operations
- Print stack contents (top to bottom)
- Detect the first uppercase character in the stack
- Detect the first lowercase character in the stack
- Interactive console menu for testing

---

## Implementation Notes

### Data Structure

The stack is implemented with:
- A `Node` structure containing:
  - `char data`
  - `Node* next`
- A `top` pointer referencing the current top of the stack

### Memory Management

Nodes are dynamically allocated during `push()` and released during `pop()`.  
A destructor clears all remaining nodes to prevent memory leaks.  
Copy operations are disabled to avoid shallow-copy errors when using raw pointers.

---

## Project Structure

src
├── Stack.h
├── Stack.cpp
└── main.cpp

## Compilation and Execution

Compile:
g++ src/main.cpp src/Stack.cpp -o program

## Notes
This project demonstrates linked-list based stack behavior, manual memory management, and user-driven testing through a console menu.