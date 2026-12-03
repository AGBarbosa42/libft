*This project has been created as part of the 42 curriculum by asoares.*

Libft
Description

Libft is the first project of the 42 Common Core curriculum. The goal of this project is to create a personal C library by reimplementing several standard C library functions, as well as developing additional utility functions.

The purpose of Libft is to understand how standard library functions work internally, improve programming skills in C, and learn how to manage memory, manipulate strings, and work with data structures.

The library contains several functions organized into different categories:

Libc functions: Reimplementations of standard C library functions, such as ft_strlen, ft_memset, ft_strchr, and ft_atoi.
Additional functions: Useful functions for string manipulation, memory management, and character checking.
Linked List functions: Functions to create, manipulate, and manage linked lists (bonus part).

The final result is a static library called libft.a, which can be reused in future 42 projects.

Instructions
Compilation

To compile the library, clone the repository and navigate to its root directory.

Run the following command:

bash
make


This will compile the source files and generate the libft.a static library.

Available Commands
Command	Description
make	Compiles the mandatory functions.
make bonus	Compiles the bonus functions.
make clean	Removes object files (.o).
make fclean	Removes object files and the library.
make re	Recompiles the entire library.
Usage

To use Libft in another C project, include the header file and link the compiled library.

Include the header in your C file:

c
#include "libft.h"


Compile your program using:

bash
cc main.c -L. -lft -I. -o program


Then execute it:

bash
./program

Resources
References

The following resources were useful for understanding and developing this project:

42 Libft Subject — Official project instructions.
C Standard Library Documentation — Reference for standard C functions.
Linux Manual Pages — Documentation about C functions and system calls.
GNU Make Manual — Reference for compilation and Makefiles.
C Programming Language — General reference for the C programming language.

AI Usage

AI was used as a support tool to review the project against the subject, to help fix errors in the Makefile and in some functions, and to help write the read me file.
