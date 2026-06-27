*This project has been created as part of the 42 curriculum by cllaurad, autavern.*

# Push_Swap 🔄

**Push_Swap** is a sorting algorithm project at 42. The objective is to sort a stack of integers using two stacks (`A` and `B`) and a limited, specific set of operations, while minimizing the total number of operations used.

## 📜 Description

The game starts with a random amount of integers in **Stack A** (no duplicates). **Stack B** is empty.
The goal is to sort the numbers in Stack A in ascending order (smallest on top) using the lowest possible number of moves.

This implementation uses an **adaptive algorithm** that calculates the level of disorder and chooses the optimal strategy (simple, medium, or complex) based on the input size and sorting complexity.

## 🛠️ Allowed Operations

- **Push**:
  - `pa` (push A): Take the first element at the top of B and put it at the top of A.
  - `pb` (push B): Take the first element at the top of A and put it at the top of B.
- **Swap**:
  - `sa` (swap A): Swap the first 2 elements at the top of stack A.
  - `sb` (swap B): Swap the first 2 elements at the top of stack B.
  - `ss`: `sa` and `sb` at the same time.
- **Rotate**:
  - `ra` (rotate A): Shift up all elements of stack A by 1. The first element becomes the last one.
  - `rb` (rotate B): Shift up all elements of stack B by 1. The first element becomes the last one.
  - `rr`: `ra` and `rb` at the same time.
- **Reverse Rotate**:
  - `rra` (reverse rotate A): Shift down all elements of stack A by 1. The last element becomes the first one.
  - `rrb` (reverse rotate B): Shift down all elements of stack B by 1. The last element becomes the first one.
  - `rrr`: `rra` and `rrb` at the same time.

## 🚀 Instructions

> **Note:** The `Makefile` is pending implementation. Once created, it will automatically compile the `libft`, `ft_printf`, and the main `push_swap` executable.

### Compilation
When the `Makefile` is ready, simply run:
```bash
make
```

### Usage
Execute the program with a list of integers (positive or negative) as arguments.

```bash
./push_swap 2 1 3 6 5 8
```
You can also pass the numbers as a single string:
```bash
./push_swap "2 1 3 6 5 8"
```

The program will output the sequence of operations needed to sort the stack.

### Example
```bash
$ ./push_swap 2 1 0
rra
pb
sa
pa
```

## ⚠️ Error Handling

The program handles potential input errors and will output `Error\n` on the standard error output for cases such as:
- Non-integer arguments (e.g., letters or symbols).
- Numbers larger than an integer limit (`INT_MAX` o `INT_MIN`).
- Duplicate numbers.

## 🧠 Algorithm Structure

This specific approach parses the initial stack, computes a "disorder index," and dynamically dispatches the logic:
- **Small Stacks (2 to 3 numbers):** Solved in 1 or 2 moves with hardcoded logic.
- **Medium/Complex Stacks:** Handled by pushing chunks to stack B and sorting them back into A. Depending on the `disorder` calculation, the program chooses the most efficient function (`sort_simple`, `sort_medium` or `sort_complex`) to optimize the operations.

## Resources
- **AI Usage** : making the structure of this readme file and help us to get the way to do this project
