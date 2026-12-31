# 4.3 - Object Sizes and `sizeof`

## Type Sizes

![Types](type-chart.png)

General use cases for the varying integer types is when we believe or have any suspicion that an object might need to store a value that falls outside a bit range, for example, these ranges are:

| Size / Type |	Range |
| --- | --- |
| 8-bit  |	-128 to 127 |
| 16-bit |	-32,768 to 32,767 |
| 32-bit | -2,147,483,648 to 2,147,483,647 |
| 64-bit | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |


## `sizeof`

We can use the **`sizeof()`** unary operator to pass in and determine the amount of bytes a type takes up. 

It should be noted that **`sizeof()`** does not include dynamically allocated memory used by an object.

## Fixed-width Integers

| Name | Fixed Size | Fixed Range |
| --- | --- | --- |
| std::int8_t | 1 byte signed | -128 to 127 |
| std::uint8_t | 1 byte unsigned | 0 to 255 |
| std::int16_t | 2 byte signed | -32,768 to 32,767 |
| std::uint16_t | 2 byte unsigned | 0 to 65,535 |
| std::int32_t | 4 byte signed | -2,147,483,648 to 2,147,483,647 |
| std::uint32_t | 4 byte unsigned | 0 to 4,294,967,295 |
| std::int64_t | 8 byte signed | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 |
| std::uint64_t | 8 byte unsigned | 0 to 18,446,744,073,709,551,615 |

- `int8_t` and `uint8_t` typically behave and are treated the same as `signed char` and `unsigned char` respectively. 
   - This is due to `signed char` being the only available 8-bit signed integral type since `bool` and `char` are not considered to be signed integral types.

- On a platform where `int` is 32-bits, `std::int32_t` will be an alias for `int`. On a system where `int` is 16-bits and `long` is 32-bits, `std::int32_t` will be an alias for `long` instead.

- Avoid `short` and `long` when possible and instead use a fixed-width integer type instead.