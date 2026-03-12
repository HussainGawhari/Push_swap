
*This project has been created as part of the 42 curriculum by hgawhari, snannett.*

# push_swap

## Description

The **push_swap** project consists of creating a sorting program that sorts a list of integers using two stacks (**stack A** and **stack B**) and a restricted set of stack operations.

The goal is to output the **smallest possible number of operations** needed to sort the integers in ascending order.

The program receives integers as command-line arguments and prints the list of operations required to sort them.

### Project Objectives

* Implement a sorting algorithm using **two stacks**
* Use only the allowed operations:
  `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`
* Produce the **minimum possible number of operations**
* Handle **invalid inputs and duplicates**
* Implement **different algorithm strategies depending on the input size**


# Instructions

## Compilation

The project is compiled using the **Makefile**.

Available commands:

```bash
make        # compile the project
make all    # compile the project
make clean  # remove object files
make fclean # remove object files and executable
make re     # clean and recompile
```
## Installation

No external libraries are required.

The program only uses standard C libraries:

* `unistd.h` – for the `write()` function
* `stdlib.h` – for memory allocation (`malloc`, `free`)
* `limits.h` – for integer limits

Simply compile the project with `make`.


## Execution

#### Basic Usage

Sort integers using the default adaptive strategy:
```bash
./push_swap 3 1 2
```

Specify a strategy explicitly and bench:
```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 10 20 5
./push_swap --complex 100 50 25 75
./push_swap --adaptive 7 3 9 1 5
./push_swap --bench 5 4 3 2 1 2> bench.txt
./push_swap --bench --simple 100 50 25 75 12 88
```

### Verify Correctness

Use the provided checker program:

```bash
./push_swap 3 1 2 | ./checker_linux 3 1 2
```

Expected output:

```
OK
```

# Stack Operations

The program manipulates two stacks using the following instructions.

| Operation | Description                        |
| --------- | ---------------------------------- |
| sa        | swap first two elements of stack A |
| sb        | swap first two elements of stack B |
| ss        | perform sa and sb simultaneously   |
| pa        | push top element from B to A       |
| pb        | push top element from A to B       |
| ra        | rotate stack A upward              |
| rb        | rotate stack B upward              |
| rr        | perform ra and rb simultaneously   |
| rra       | reverse rotate stack A             |
| rrb       | reverse rotate stack B             |
| rrr       | perform rra and rrb simultaneously |

---

# Algorithm Selection and Justification

The project implements several strategies depending on the input size and complexity.

---

## Simple Strategy — O(n²)

For very small inputs, a simple algorithm such as **Bubble Sort or small hardcoded sorting logic** is used.

### Characteristics

* Time Complexity: **O(n²)**
* Very easy to implement
* Efficient for **small datasets (≤ 10 numbers)**

### Why it was chosen

For small inputs, complex algorithms create unnecessary overhead.
A simple algorithm minimizes both **code complexity and operations**.

---

## Medium Strategy — O(n√n)

For medium-sized datasets, a **chunk-based insertion strategy** is used.

### Method

1. Divide the numbers into **chunks**.
2. Push elements of each chunk from **stack A to stack B**.
3. Reinsert elements from **B to A** in the correct order.

### Characteristics

* Time Complexity: **O(n√n)**
* Balanced performance
* Suitable for **medium datasets (10–100 numbers)**

### Why it was chosen

Chunk sorting reduces the number of operations by moving groups of values instead of sorting everything individually.

---

## Complex Strategy — O(n log n)

For large datasets, the program uses **Radix Sort**.

### Method

1. Convert numbers to **indexed values**
2. Sort numbers **bit by bit**
3. Use `pb` and `ra` operations to distribute elements
4. Reconstruct the sorted stack

### Characteristics

* Time Complexity: **O(n log n)**
* Very efficient for large datasets
* Predictable operation count

### Why it was chosen

Radix Sort performs extremely well with large inputs and works efficiently with stack-based operations.

---

### Advantages

* Optimizes performance automatically
* Reduces operation count
* Ensures best algorithm for each dataset

---

# Project Structure

```
push_swap/
│
├── main.c
│
├── src/
│
│   ├── parsing/
│   │   ├── parse_args.c
│   │   ├── ft_split.c
│   │   └── ft_atoi.c
│
│   ├── utils/
│   │   ├── utils.c
│   │   └── strategy.c
│
│   ├── operation/
│   │   ├── push.c
│   │   ├── swap.c
│   │   ├── rotate.c
│   │   ├── reverse_rotate.c
│   │   ├── real_push.c
│   │   ├── real_swap.c
│   │   ├── real_rotate.c
│   │   └── real_reverse_rotate.c
│
│   ├── sort/
│   │   ├── small_sort.c
│   │   ├── sort_three.c
│   │   ├── chunk_sort.c
│   │   ├── radix_sort.c
│   │   └── is_sorted.c
│
│   ├── stack/
│   │   └── stack.c
│
│   └── bench/
│       └── bench.c
│
├── Makefile
└── README.md
                 
```

# Resources

The following resources were used during development:

### Online Documentation

* [https://en.wikipedia.org/wiki/Radix_sort](https://en.wikipedia.org/wiki/Radix_sort)
* [https://en.wikipedia.org/wiki/Stack_(abstract_data_type)](https://en.wikipedia.org/wiki/Stack_%28abstract_data_type%29)
* [https://www.khanacademy.org/computing/computer-science/algorithms](https://www.khanacademy.org/computing/computer-science/algorithms)

These resources helped in understanding algorithm complexity, sorting strategies, and stack data structures.

---

# AI Usage

AI tools were used during the project for **learning and assistance**, but not for directly generating the full project code.

AI was used for the following tasks:

### 1. Understanding Algorithms

AI helped explain the logic behind:

* Bubble sort
* Chunk-based sorting
* Radix sort

This helped in selecting the most appropriate algorithm for each dataset size.

### 2. Debugging and Code Understanding

AI assisted in:

* Explaining compilation errors
* Understanding algorithm behavior
* Suggesting improvements for readability

### 3. Documentation

AI helped improve:

* README formatting
* explanations of algorithms
* project documentation clarity

All code was reviewed, understood, and implemented by the learners.

---

# Learner Contributions

Both learners collaborated on the development of the project.

### snannett

* Implemented sorting algorithms chunk sort
* Implemented stack operations (`sa`, `pb`, `ra`, etc.)
* Participated in algorithm implementation
* Contributed to project documentation

### hgawhari
* Implemented stack structure
* Implemented small sort and radix sort
* Implemented algorithm selection logic
* Worked on parsing and input validation
* Worked on optimization and testing
* Contributed to project documentation

