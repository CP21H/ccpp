# 2.10 - Preprocessor

## Scope of `#define`

`#define` identifiers are read by the preprocessor from top to bottom at compilation time, no matter if it is found within a function or not. 

For this, they should be used outside of functions.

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

## Commenting Comments

We can comment out multi-line comments using the same preprocessor directives we would as above, this time using: `if 0` closed by `endif` as usual.

**Example Usage**

```c++
int main() {
    std::cout << "Joe\n";

    #if 0 
        std::cout << "Bob\n";
        /* Some
           multi-line
           comment here
        */
        std::cout << "Steve\n";
    #endif

    return 0;
}
```

If we wanted to re-enable the code that has been wrapped in the `#if 0`, we can just change it to `#if 1`. 