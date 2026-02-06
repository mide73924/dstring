# Dynamic String in C

Build a dynamic string abstraction in C that manages its own heap memory and resizes safely as content grows.

**Heap allocation & resizing**
Use `malloc`, `realloc`, and `free` to manage memory that can grow at runtime.

**Ownership rules**
Define clear responsibility for allocating and freeing memory to prevent leaks and double frees.

**Buffer overflow prevention**
Track string length and total capacity to ensure writes never exceed allocated memory. Always reserve space for the null terminator.

**Object layout in memory**
Understand how a struct holds metadata (pointer, size, capacity) while the actual character data lives in a separate heap buffer.

---

### Core Concept

A dynamic string is:

- A **struct on the stack** holding metadata
- A **resizable char buffer on the heap** holding the characters

This project builds real understanding of how higher-level string types work under the hood and how memory errors happen in low-level code.
