MyStackArr Project - C++ Dynamic Array Stack

Overview

A robust C++ implementation of a Stack data structure built on a custom dynamic array. This project demonstrates how to implement LIFO (Last-In-First-Out) behavior using array-based memory management with automatic resizing.

Features

Dynamic Array Foundation: Self-resizing array that adapts to content size

Complete Stack Interface: Full LIFO implementation with all standard operations

Generic Type Support: Template-based design works with any data type

Memory Efficient: Manual memory management with proper allocation/deallocation

Architecture

clsDynamicArray<T>: Core dynamic array with automatic resizing and comprehensive array operations

clsMyStackArr<T>: Stack wrapper providing intuitive stack interface

Core Operations

Push: Add element to the top of stack

Pop: Remove element from the top of stack

Top/Bottom: Access elements at both ends

GetItem: Access element by index position

Reverse: Invert the entire stack order

Clear: Remove all elements

Extended Functionality

Insert at any position (front, back, after index)

Update items by index

Delete operations (first, last, by index, by value)

Find elements by value

Check empty status

Technical Highlights

Dynamic Resizing: Array automatically grows/shrinks as elements are added/removed

Zero-Based Indexing: Standard array access patterns

Boundary Checking: Safe operations with index validation

Memory Safety: Proper destructor prevents memory leaks

O(1) Access: Constant-time element access by index

O(n) Resize: Linear time when array needs resizing

Learning Outcomes

This implementation showcases:

Stack data structure using arrays

Dynamic array implementation internals

Manual memory management in C++

Template-based generic programming

Array resizing strategies

Time-space complexity tradeoffs

Use Cases

When stack size is unknown at compile time

Applications requiring random access to stack elements

Teaching array-based data structures

Foundation for more complex algorithms

Requirements

C++ compiler with template support

No external dependencies
