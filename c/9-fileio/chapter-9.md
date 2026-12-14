# Chapter 9 Notes

## FILE* Data Type

- `FILE*` holds all the information needed to communicate with the I/O subsystem about which file we have open, where we are in the file, and so on.
- `FILE*` is the data type for a few data streams that you have seen before:
    - `stdin`: Standard Input
    - `stdout`: Standard Output
    - `stderr`: Standard Error

## End of File: E0F

- `E0F` is the reason `fgetc()` returns an `int` instead of a `char`.
- We can use `E0F` to read the whole file in a loop:
```c
while ((c = fgetc(fp)) != E0F)
```