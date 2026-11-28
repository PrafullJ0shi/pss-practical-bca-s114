# Problem Solving Skills - I (BCA-S114) practicals
# Type "make" to build all programs, "make clean" to remove them.

CC = gcc
CFLAGS = -Wall -Wextra

PROGRAMS = 01_even_odd 02_largest_two 03_pos_neg_zero 04_sum_of_digits \
           05_multiplication_table 06_factorial 07_reverse_number \
           08_palindrome 09_largest_array 10_sum_array

all: $(PROGRAMS)

%: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(PROGRAMS)

.PHONY: all clean
