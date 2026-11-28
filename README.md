# Problem Solving Skills - I (BCA-S114)

My practical programs for Problem Solving Skills - I, course code BCA-S114.
All programs are written in C by me, Prafull Joshi, and tested on Linux with gcc.

## Programs

| No. | Program | File |
|----:|---------|------|
| 1 | Check even or odd number | [01_even_odd.c](01_even_odd.c) |
| 2 | Find the largest of two numbers | [02_largest_two.c](02_largest_two.c) |
| 3 | Check positive, negative or zero | [03_pos_neg_zero.c](03_pos_neg_zero.c) |
| 4 | Sum of digits | [04_sum_of_digits.c](04_sum_of_digits.c) |
| 5 | Multiplication table | [05_multiplication_table.c](05_multiplication_table.c) |
| 6 | Factorial of a number | [06_factorial.c](06_factorial.c) |
| 7 | Reverse a number | [07_reverse_number.c](07_reverse_number.c) |
| 8 | Palindrome number | [08_palindrome.c](08_palindrome.c) |
| 9 | Largest element in an array | [09_largest_array.c](09_largest_array.c) |
| 10 | Sum of array elements | [10_sum_array.c](10_sum_array.c) |

Programs 1 to 4 are from Unit I. Programs 5 to 10 are from Unit II.

`pj.h` is a small shared header. Every program calls `pj_header()` first, so the real output
starts with my name, the course code, the program number and a build stamp:

```
== Prafull Joshi | BCA-S114 | P01 ==
Build: 28-11-2026 15:20:00 IST commit 1a2b3c4
```

The build stamp (date, time and git commit) is passed by the Makefile with `-D`.

## How to run

You need `gcc` (and `make` if you want to use the Makefile).

Compile and run one program (with the build stamp):

```sh
make 01_even_odd
./01_even_odd
```

Plain gcc also works. The stamp then says "not set":

```sh
gcc -Wall -Wextra 01_even_odd.c -o 01_even_odd
```

Build all programs:

```sh
make
```

Build and run all programs with sample input:

```sh
./run_all.sh
```

Remove the built programs:

```sh
make clean
```

## Output screenshots

The [screenshots](screenshots) folder has one terminal screenshot for each program,
taken on my Linux machine while compiling and running it.

## Output video

A screen recording of the same session is on YouTube (2 min 45 s):

https://youtu.be/SV4uP0U3h-o

I compile and run all 10 programs on my Linux terminal. Each program prints my name, the course code and a build stamp.
