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
