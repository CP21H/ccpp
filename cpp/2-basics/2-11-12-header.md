# 2.11 & 2.12 - Header Files & Guards

## Header Files and Preprocessor

![Program compilation given an add file and main.](header_chart.png)

### Reasons to Not #include `.cpp` files

- Naming collisions between source files
- Hard to avoid one definition rules (ODR) in large projects
- Any change to the `.cpp` will cause both the `.cpp` and any other `.cpp` that includes it to recompile 
- Non-conventional

## Header Guards: Motivation

Suppose we had three files, `square.h`, `wave.h` and `main.cpp`:

**`square.h`**

```cpp
int getSquareSides() {
    return 4;
}
```

**`wave.h`**

```cpp
#include "square.h"
```

**`main.cpp`**

```cpp
#include "square.h"
#include "wave.h"

int main() {
    return 0;
}
```

This program won't compile! The reasoning for this is when we include a file into `main.cpp`, its contents get copied into the file on compilation, meaning the compiled file looks as follows:

```cpp
int getSquareSides()  // from square.h
{
    return 4;
}

int getSquareSides() // from wave.h (via square.h)
{
    return 4;
}

int main()
{
    return 0;
}
```

## Header Guards: Implementation

We can avoid this problem by using **header guards**, which are conditional compilation directives taking the form:

```cpp
#ifndef SOME_UNIQUE_NAME
#define SOME_UNIQUE_NAME

// declarations

#endif
```

Meaning we can update our `square.h` to appear as:

```cpp
#ifndef SQUARE_H
#define SQUARE_H

int getSquareSides() {
    return 4;
}

#endif
```

## `#pragma once`

Modern compilers support a simpler header guard serving the same purpose: `#pragma once`. 

Not all compilers support `#pragma once` though, so it should be researched before use that the compiler version where code is ran is compatible. 

Generally speaking, continue to use traditional header guards.