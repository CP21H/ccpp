# Chapter 2 Notes

## Conditional Compilation

The **conditional compilation** preprocessor directive allow you to specify under which and what conditions something will and won't compile. 

The directives used most often are:
- `#ifdef`: Checks whether an identifier has been previously defined via `#define`
- `#ifndef`
- `endif`

**Example Usage**

```c++
#include <iostream>

#define PRINT_JOE

int main() {
    #ifdef PRINT_JOE
        std::cout << "Joe\n";    // will compile
    #endif

    #ifdef PRINT_BOB
        std::cout << "Bob\n";   // will be excluded
    #endif

    return 0;
}
```