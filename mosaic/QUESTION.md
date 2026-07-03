# Problem Set 2½: Mosaic

## Table of Contents

- [Background](#background)
- [Specification](#specification)
- [Input](#input)
- [Building the Grid](#building-the-grid)
- [Applying the Pattern](#applying-the-pattern)
- [Definitions](#definitions)
- [Producing the Ciphertext](#producing-the-ciphertext)
- [Padding Removal](#padding-removal)
- [Examples](#examples)
- [Error Handling](#error-handling)
- [Design Requirements](#design-requirements)
- [Constraints](#constraints)
- [Hints](#hints)
- [What Makes This Difficult?](#what-makes-this-difficult)

---

## Background

Before the digital age, some organizations used symbol grids to obscure messages without relying on complex mathematics. Instead of encrypting characters directly, they repeatedly transformed the **arrangement** of characters inside a square grid according to a fixed sequence of operations.

Your task is to build a program called `mosaic` that performs these transformations.

> Unlike a traditional cipher, this algorithm changes **where** characters appear rather than **what** they are.

---

## Specification

Implement a program called `mosaic` in C.

```bash
./mosaic PATTERN
```

where `PATTERN` is a string describing a sequence of grid operations.

### Valid Pattern

A pattern consists only of the following uppercase letters:

| Symbol | Meaning |
|:------:|---------|
| `R` | Rotate the grid 90° clockwise |
| `L` | Rotate the grid 90° counter-clockwise |
| `H` | Reflect horizontally |
| `V` | Reflect vertically |
| `T` | Transpose the grid |

**Examples:**

```
R
HL
RTR
TVRH
```

Any other character makes the pattern invalid.

**If invalid:**

```
Usage: ./mosaic PATTERN
```

Exit with status code `1`.

---

## Input

After validating the command-line argument, prompt the user:

```
Plaintext:
```

The plaintext may contain:

- uppercase letters
- lowercase letters
- digits
- punctuation
- spaces

Do not reject any printable input.

---

## Building the Grid

Determine the smallest square capable of containing the entire plaintext.

**For example:** a plaintext of length `15` needs a `4 × 4` square, because `4 × 4 = 16`.

Fill the square row by row using the plaintext. If the grid is larger than the message, fill every remaining position using `#`.

**Example**

Input:

```
HELLO WORLD
```

Length: `11`

Grid:

```
H E L L
O _ W O
R L D #
# # # #
```

*(where `_` represents a space)*

---

## Applying the Pattern

Apply every operation in order. The output of one operation becomes the input of the next.

**Example**

Pattern `RHT` means:

1. Rotate
2. Reflect horizontally
3. Transpose

---

## Definitions

### Rotate Clockwise (`R`)

Every character moves exactly as it would if the square were physically rotated 90° clockwise.

### Rotate Counter-Clockwise (`L`)

Rotate the square 90° counter-clockwise.

### Horizontal Reflection (`H`)

Flip the grid across its horizontal center line. Top row swaps with bottom row.

### Vertical Reflection (`V`)

Flip across the vertical center line. Left column swaps with right column.

### Transpose (`T`)

Swap every position `(row, column)` with `(column, row)`.

---

## Producing the Ciphertext

After every transformation has been completed, read the final grid **row by row**, from top-left to bottom-right.

**Output:**

```
Ciphertext:
```

followed by the transformed message.

---

## Padding Removal

Trailing padding characters (`#`) that were originally added because the square was larger than the plaintext must **not** appear in the final ciphertext.

> However: any `#` that existed in the original plaintext must remain exactly where the algorithm places it.

This distinction is important.

---

## Examples

The exact outputs are intentionally omitted. Your implementation should correctly handle:

```
HELLO
CS50 is fun!
A
This is a much longer sentence.
########
Hello, World! 123
```

---

## Error Handling

Your program must reject:

**Wrong number of command-line arguments.**

```bash
./mosaic
./mosaic R H
```

**Invalid operation symbols.**

```
ABC
R2L
RvT
RRLXQ
```

All invalid usage prints exactly:

```
Usage: ./mosaic PATTERN
```

and exits with status code `1`.

---

## Design Requirements

Your program should be organized into multiple helper functions. The names, number, and purpose of these functions are entirely your choice.

A single giant `main` function is strongly discouraged.

---

## Constraints

**You may use only concepts introduced through CS50x Week 2, including:**

- Variables
- Conditionals
- Loops
- Functions
- Arrays
- Strings
- Command-line arguments
- Typecasting
- ASCII manipulation
- Standard C libraries used in Weeks 0–2

**You may not use:**

- Pointers beyond ordinary string handling already introduced in CS50x
- Dynamic memory allocation (`malloc`, `calloc`, `realloc`, `free`)
- Structures (`struct`)
- Linked lists
- Recursion
- File I/O
- Any library beyond the scope of Week 2

---

## Hints

*None.*

---

## What Makes This Difficult?

This problem is designed to test your ability to:

- Carefully manipulate two-dimensional arrays.
- Reason about coordinate transformations.
- Preserve data correctly through multiple sequential operations.
- Distinguish between padding introduced by the program and characters supplied by the user.
- Handle many edge cases involving tiny inputs, large inputs, repeated transformations, and unusual character combinations.
- Design a clean, modular solution using helper functions rather than relying on one large block of code.

This assignment intentionally emphasizes **algorithmic thinking** and **disciplined program design** over syntax, much like the more challenging CS50x *"More Comfortable"* problems.