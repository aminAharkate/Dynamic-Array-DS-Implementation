# Dynamic Array Data Structure Implementation in C++

##  Project Description
This C++ project provides a comprehensive Dynamic Array implementation with automatic resizing capabilities. The array dynamically adjusts its size as elements are added or removed, providing efficient memory management and flexible operations through template-based generic programming.


##  Core Array Operations

- `SetItem(int index, T value)` — Set value at specific index  
- `GetItem(int index)` — Get value from specific index  
- `Size()` — Get current array size  
- `IsEmpty()` — Check if array is empty  
- `PrintList()` — Display all array elements  
- `Clear()` — Remove all elements from array  



##  Dynamic Operations

- `Resize(int newSize)` — Change array size dynamically  
- `Reverse()` — Reverse array elements order  
- `InsertAt(int index, T value)` — Insert element at specific position  
- `InsertAtBeginning(T value)` — Insert at start of array  
- `InsertAtEnd(T value)` — Insert at end of array  
- `InsertBefore(int index, T value)` — Insert before specific index  
- `InsertAfter(int index, T value)` — Insert after specific index  



##  Deletion Operations

- `DeleteItemAt(int index)` — Remove element at specific index  
- `DeleteFirstItem()` — Remove first element  
- `DeleteLastItem()` — Remove last element  
- `DeleteItem(T value)` — Remove element by value  
- `Find(T value)` — Find index of element  



##  Time Complexity

| Operation                     | Time Complexity   |
|-------------------------------|-------------------|
| Access (`GetItem`, `SetItem`) | O(1)              |
| Insert/Delete at beginning    | O(n)              |
| Insert/Delete at end          | O(1) amortized    |
| Insert/Delete at middle       | O(n)              |
| Search (`Find`)               | O(n)              |
| Resize                        | O(n)              |



##  Practical Applications

- Data Storage — Dynamic collections with random access  
- Algorithm Implementation — Sorting and searching algorithms  
- Buffer Management — Dynamic buffers for I/O operations  
- Game Development — Dynamic entity collections  
- Scientific Computing — Dynamic data sets  
- Memory-efficient Collections — When linked list overhead is too high  


##  Key Features

### Automatic Memory Management

- **Dynamic Resizing** — Automatically grows and shrinks as needed  
- **No Memory Leaks** — Proper destructor implementation  
- **Efficient Copying** — Minimal overhead during resize operations  

### Flexible Operations

- Multiple Insertion Points — Beginning, end, before/after index  
- Various Deletion Methods — By index or by value  
- Array Manipulation — Reverse, clear, and search operations  

### Template-Based Design

- **Type Safety** — Works with any data type  
- **Code Reusability** — Single implementation for multiple types  
- **Performance** — Compile-time optimization  



##  Visual Studio 2022 Setup

1. Create new C++ Console Application  
2. Add `clsDynamicArray.h` to header files  
3. Replace default `main.cpp` with provided example  
4. Build and run (`F5`)  



##  Important Notes

- **Index Validation** — All operations validate index bounds  
- **Memory Efficiency** — Minimal memory overhead during operations  
- **Exception Safety** — Proper cleanup in case of failures  
- **Performance** — Optimized for common use cases  



##  Potential Enhancements

- Iterator Support — Range-based for loop compatibility  
- Exception Handling — Detailed error messages  
- Capacity Management — Separate size and capacity tracking  
- Move Semantics — C++11 move operations for efficiency  
- STL Compatibility — Standard container interface  



##  License

This project is open source and available under the **MIT License**.

**Perfect for:**  
Students learning data structures, developers needing dynamic array functionality, and C++ enthusiasts exploring memory management and template programming.
