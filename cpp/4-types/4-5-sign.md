# 4.5 - Unsigned & Signed Integers

## Unsigned Integers

**Unsigned integers** are integers that can only hold non-negative whole numbers.

A 1-byte unsigned integer has a range of 0 to 255, compared to the 1-byte signed integer range of -128 to 127.

| Size / Type |	Range |
| --- | --- |
| 8-bit  | 0 to 255 |
| 16-bit | 0 to 65,535 |
| 32-bit | 0 to 4,294,967,295 |
| 64-bit | 0 to 18,446,744,073,709,551,615 |

**Use Case**: Networking and systems with little memory where no negative numbers are required.
- Bit manipulation
- Array indexing
- Embedded systems

**Problems**
1. Much easier to overflow the bottom of the range because the bottom of the range is 0
2. Unexpected behavior can result when mixed with signed integers as the signed integer gets casted to an unsigned integer by default