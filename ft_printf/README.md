﻿*This project has been created as part of the 42 curriculum by yichow.*

## Description
The goal of this project is to record the popular and versatile C function: printf() using variadic functions.
This project does not use any functions in 42 libft library.

All functions are written strictly in accordance with the 42 Norm, without global variables, and compiled with `-Wall -Wextra -Werror`.

## Detailed Description

### Part 1: ft_printf Functions

The myprintf.c consist of the ft_printf function which is the variadic function to accept a variable number of arguments.

The print_format function in myprintf.c implementated with different subfunctions starting with `print_` prefix for
handling various situations.

1. print_charstr.c consists of
int	print_char(int c) &  int	print_str(char *str)
This functions are to handle the following situation:
• %c Prints a single character.
• %s Prints a string (as defined by the common C convention).
• %% Prints a percent sign.

2. print_digit.c  consists of int	print_digit(long n, int base, int hextype)
hextype is to change the input type. 1 means the Lower Case , otherwise is the UpperCase
base defined as the base to be convert. 10 means base 10,vice versa.
This function is to handle the following situation:
• %d Prints a decimal (base 10) number.
• %i Prints an integer in base 10.
• %u Prints an unsigned decimal (base 10) number.
• %x Prints a number in hexadecimal (base 16) lowercase format.
• %X Prints a number in hexadecimal (base 16) uppercase format.

3. print_pointer.c
int	print_ptr_hex(unsigned long ptr)
int	print_pointer(void *ptr)
This function is to handle the following situation:
• %p The void * pointer argument has to be printed in hexadecimal format.

---

## Instructions
a. Prerequisites
	Install a C compiler (cc / gcc / clang)
	Install GNU make and ar archiver
	Check with ar --version and make --version

b. Compilation
	Clone the repository and run make at the root of the project to compile:
	Bash

	git clone <your-repo-url> ft_printf
	cd ft_printf
	make

c. Makefile Rules

    make or make all — Compiles all mandatory .c source files into .o object files and archives them into libftprintf.a.

    //make bonus — Compiles the linked list functions and includes them in libftprintf.a.

    make clean — Removes all generated .o object files.

    make fclean — Removes all .o object files and the compiled libftprintf.a archive.

    make re — Performs a full recompilation (fclean followed by all).

## Resources
The following tools and information are used in the project development.

Websites:
GeeksforGeeks
https://linux.die.net/
https://www.ascii-code.com/
https://stackoverflow.com/

AI: (Used for checking my logic and understanding the abstract concepts.)
https://cs50.ai/chat

Testing:
Community Unit Testers:
francinette
https://github.com/xicodomingues/francinette

libftTester by Tripouille
libft-unit-test by alelievr
