*This proyect has been created as part of the 42 curriculum by martcard.*

# Libft - My first library

## Program name 
* libft.a

## Turn in files
* *.c, libft.h, Makefile

## Description
* This proyect consists of creating a custom C library containing a series of general-purpose functions that your future programs will be able to use.
* The goal of Libft is to re-implement standard libc functions, as well as additional utility functions, to better understand data structures, memory allocation, and string manipulation.

### Library Functions

<details>
<summary><b>Part 1 - Libc Functions</b></summary>
These are re-implementations of standard C library functions.

- `ft_isalpha` - Checks for an alphabetic character.
- `ft_isdigit` - Checks for a digit (0 through 9).
- `ft_isalnum` - Checks for an alphanumeric character.
- `ft_isascii` - Checks whether c fits into the ASCII character set.
- `ft_isprint` - Checks for any printable character.
- `ft_strlen` - Calculates the length of a string.
- `ft_memset` - Fills memory with a constant byte.
- `ft_bzero` - Zeros a byte string.
- `ft_memcpy` - Copies memory area.
- `ft_memmove` - Copies memory area allowing overlapping.
- `ft_strlcpy` - Size-bounded string copying.
- `ft_strlcat` - Size-bounded string concatenation.
- `ft_toupper` - Converts a letter to uppercase.
- `ft_tolower` - Converts a letter to lowercase.
- `ft_strchr` - Locates character in string.
- `ft_strrchr` - Locates character in string in reverse.
- `ft_strncmp` - Compares two strings up to n bytes.
- `ft_memchr` - Scans memory for a character.
- `ft_memcmp` - Compares memory areas.
- `ft_strnstr` - Locates a substring in a string.
- `ft_atoi` - Converts a string to an integer.
- `ft_calloc` - Allocates memory and sets bytes to zero.
- `ft_strdup` - Creates a duplicate of a string.

</details>

<details>
<summary><b>Part 2 - Additional Functions</b></summary>
These are non-standard or utility functions requested by 42.

- `ft_substr` - Extracts a substring from a string.
- `ft_strjoin` - Concatenates two strings into a new one.
- `ft_strtrim` - Trims the beginning and end of a string with specific characters.
- `ft_split` - Splits a string into an array of strings using a delimiter.
- `ft_itoa` - Converts an integer to a string.
- `ft_strmapi` - Applies a function to each character of a string.
- `ft_striteri` - Applies a function to each character of a string with its index.
- `ft_putchar_fd` - Outputs a character to a file descriptor.
- `ft_putstr_fd` - Outputs a string to a file descriptor.
- `ft_putendl_fd` - Outputs a string followed by a newline to a file descriptor.
- `ft_putnbr_fd` - Outputs an integer to a file descriptor.

</details>

<details>
<summary><b>Part 3 - Linked Lists</b></summary>
Functions for manipulating single linked lists.

- `ft_lstnew` - Creates a new list node.
- `ft_lstadd_front` - Adds a node at the beginning of a list.
- `ft_lstsize` - Counts the number of nodes in a list.
- `ft_lstlast` - Returns the last node of a list.
- `ft_lstadd_back` - Adds a node at the end of a list.
- `ft_lstdelone` - Frees a node's memory.
- `ft_lstclear` - Frees and deletes a sequence of nodes.
- `ft_lstiter` - Iterates a list and applies a function to each node.
- `ft_lstmap` - Iterates a list and applies a function to create a new list.

</details>

## Instructions

### Compilation Rules

* To compile the library, execute one of the following commands in the root directory: 

- `make` or `make all` - Compiles the mandatory part and generates `libft.a`.
- `make clean` - Removes all object files (`.o`).
- `make fclean` - Removes all object files and `libft.a`.
- `make re` - Recompiles the library from scracth.

## Resources & AI Usage

### Resources

- Man pages(https://man7.org/linux/man-pages/) for standard C library functions.
- C reference - cppreference.com.(https://en.cppreference.com/)

### AI Usage

* AI tools were used during this proyect as a suppport and mentoring tool to  	 understand edge cases in C and organizing documentation.
* This README.md has been writing and structured with the help of AI. 
* No C code was automatically generated from library functions.