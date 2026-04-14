# Custom C++ Data Structures Library (Without STL)

A fully template-based, header-only C++ framework built from scratch without using STL. This project implements core data structures with a strong focus on performance, reusability, and low-level control.

## Overview

This project replicates fundamental data structures typically provided by the C++ Standard Library, implemented manually using templates, manual memory management, pointer manipulation, and a modular header design. It is designed as a plug-and-play library, allowing developers to use custom data structures similar to STL containers.

## Features

- 279+ functions implemented
- Header-only modular architecture
- Fully template-based (type-safe and reusable)
- No STL usage
- Optimized memory handling
- Clean and structured codebase

## Implemented Data Structures

Dynamic Array  
Custom implementation similar to std::vector with dynamic resizing, insertion, deletion, and element access.

Singly Linked List  
Supports insertion (front, back, position), deletion, and traversal operations.

Doubly Linked List  
Supports forward and backward traversal with efficient insert and delete operations.

Stack  
LIFO structure supporting push, pop, and peek operations.

Queue  
FIFO structure supporting enqueue, dequeue, and front/rear access.

## Design Philosophy

Zero STL dependency to ensure full control over implementation.  
Header-only structure for easy integration.  
Generic programming for type flexibility.  
Focus on efficiency and optimized memory usage.  
Modular and maintainable code design.

## Usage

Include Header :

```cpp
#include "DynamicArray.h"
