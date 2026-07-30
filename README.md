*This project has been created as part of the 42 curriculum by aranirin*

# LIBFT

## Description

Libft is a personal C library written in the C programming language.
It includes reimplementations of standard libc functions as well as additional utility functions.

The goal of this project is to gain a deeper understanding of how basic C functions work and to strengthen fundamental programming skills in C.

The project is divided into three parts:

### Part 1 – Libc Functions

Reimplementation of standard C library functions:
ft_memset : fill memory with a constant byte \
ft_bzero  : erases the data in n bytes of the memory starting at the location pointed to by s,by writing zeros \
ft_memcpy : copies n bytes from memory area src to memory area dest. \
ft_memmove: Copies n bytes from memory area src to memory area dst. Handles overlapping memory safely. \
ft_strlen : Returns the length of a string (number of characters before the null terminator).\
ft_strdup : Allocates memory and returns a new copy of the given string.\
ft_atoi   : Converts a string to an integer\
ft_isalpha: Returns 1 if the character is an alphabetic letter (A–Z or a–z).\
ft_isdigit: Returns 1 if the character is a digit (0–9). \
ft_isalnum: Returns 1 if the character is alphanumeric (letter or digit).\
ft_isascii: Returns 1 if the character is a valid ASCII character (0–127).\
ft_isprint: Returns 1 if the character is printable (32–126).\
ft_strlcpy: Copies up to size - 1 char from src to dst,null-terminating the result.Returns the length of src.\
ft_strlcat: Appends src to the end of dst,ensuring null-term if size allows.\
ft_toupper: Converts a lowercase letter to uppercase.\
ft_tolower: Converts an uppercase letter to lowercase.\
ft_strchr: Returns a pointer to the first occurrence of a character in a string.\
ft_strrchr: Returns a pointer to the last occurrence of a character in a string.\
ft_strncmp: Compares up to n characters of two strings.
ft_memchr: Searches for a byte in a memory block and returns a pointer to its first occurrence. \
ft_memcmp: Compares two memory blocks for n bytes. \
ft_strnstr: Locates a substring within a string, searching only within the first len characters.\
ft_calloc: Allocates memory for an array and initializes all bytes to zero.

### Part 2 – Additional Functions

Custom utility functions:
ft_substr: Allocates memory (using malloc(3)) and returns a substring from the string ’s’.The substring starts at index ’start’ and has a maximum length of ’len’.\
ft_strjoin: Allocates memory (using malloc(3)) and returns a new string, which is the result of concatenating ’s1’ and ’s2’.\
ft_strtrim: Allocates memory (using malloc(3)) and returns a copy of ’s1’ with characters from ’set’ removed from the beginning and the end.\
ft_split: Allocates memory (using malloc(3)) and returns an array of strings obtained by splitting ’s’ using the character ’c’ as a delimiter.\ 
ft_itoa : Allocates memory (using malloc(3)) and returnsa string representing the integer received as an argument. Negative numbers had be handled.\
ft_strmapi: Applies the function f to each character of the string s,A new string is created to store the results from the successive applications of f.\
ft_striteri: Applies the function ’f’ to each character of the string passed as argument\
ft_putchar_fd: Writes a single character to the given file descriptor.\
ft_putstr_fd: Writes a string to the given file descriptor.\
ft_putendl_fd: Writes a string to the given file descriptor, followed by a newline.\
ft_putnbr_fd: Writes an integer to the given file descriptor.\

### Part 3 – Linked List Functions (t_list)

Linked list manipulation functions:
ft_lstnew: Allocates and returns a new list node with the given content. The next pointer is set to NULL.\
ft_lstadd_front: Adds a node at the beginning of the list.\
ft_lstadd_back: Adds a node at the end of the list.\
ft_lstsize: Returns the number of nodes in the list.\
ft_lstlast: Returns the last node of the list.\
ft_lstdelone: Deletes a single node using the given function to free its content.\
ft_lstclear: Deletes and frees all nodes of the list using the given function, and sets the pointer to NULL.\
ft_lstiter: Applies a function to the content of each node in the list.\
ft_lstmap: Creates a new list by applying a function to each node’s content.\

## Instructions

Compilation
To compile the library:
<pre> `make</pre> `
To remove object files:
<pre> `make clean</pre> `
To remove object files and the library archive:
<pre> `make fclean</pre> `
How to Use
Include the header file in your source file:
<pre> `#include "libft.h"</pre> `

Compile your program with the library:
<pre> `gcc main.c libft.a </pre> `

## Resources

Here are a few resources that helped me understand C and complete the Libft project:

[PROGRAMIZ](https://www.programiz.com)

[ONLINE GBD](https://www.onlinegdb.com)

Two online compilers that I used to write and test my code before using a local terminal. They also offer free tutorials on C programming.

[OPENCLASSROOMS](https://openclassrooms.com/fr/courses/19980-apprenez-a-programmer-en-c)

A French tutorial on C programming. Although it does not strictly follow the 42 curriculum, it provided useful explanations and helped me understand C concepts more deeply.

Learning from my peers at 42
One of the most valuable resources throughout this project was interacting and discussing with fellow students at 42.

AI Usage

During the development of this project, AI assistance was used only for documentation and explanations when I encountered challenging situations:
AI helped rephrase sentences to make explanations (such as the project description and goals) clearer.
AI provided conceptual explanations when I was confused or needed clarification.

Note: AI was only used for documentation and explanations. It was not used to write or generate any part of the project code.
