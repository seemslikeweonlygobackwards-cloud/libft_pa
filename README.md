*This project has been created as part of the 42 curriculum by mavanesy.*

# Libft

## Description

**Libft** a custom C library that reimplements several standard C library functions as well as contains some additional utility functions. The behavior of the functions is decided by their man page. 

**The goal** of this project is to create your very own library and understand how standard functions work internally.

The functions of the project include
- a set of reimplemented C library functions (like strlen, atoi, strdup)
- additional functions, including ones allowing manipulation with string, or writing in file directory.
- functions manipulating with linked lists

## Instructions

To compile the library use the make command

This will create:

libft.a

Available Makefile Rules
make        -> Compile the library
make clean  -> Remove object files
make fclean -> Remove object files and library
make re     -> Recompile everything

Files are compiled with flags -Wall -Wextra -Werror

## Resources

-Cortisol my body produces
-Linux man pages
-Google searchings
-42 Intranet subject for Libft
-Conversational support of my peers
-AI tools (mainly used for understanding project requirements and emotional support)

## Feature list

*Standard C library funtions*

• isalpha - is the char alphabetical
• isdigit - is the char a digit
• isalnum - is the char alphabetical or a digit
• isascii - is the char ASCII
• isprint - is the char printable
• strlen - the length of the string 
• memset - fill memory with a constant byte
• bzero - function erases the data in the mentioned number of bytes by writing zeros
• memcpy - copy memory are
• memmove - copy memory area while taking into account overlaps
• strlcpy - copies from the NUL-terminated string src to dst, NUL-terminating the result
• strlcat - appends the NUL-terminated string src to the end of dst, at most size, NUL-terminating the result.
• toupper - converts letters to uppercase
• tolower - converts letters to lowercase
• strchr - returns the pointer to the first occurence of a character
• strrchr - returns the pointer to the last occurence of a character
• strncmp - compares a fixed number of bytes of two strings
• memchr - like strchr but with memory
• memcmp - strncmp with memory bytes
• strnstr - locate a substring in a string
• atoi - converts char into int
• calloc - allocates memory with malloc and sets it to zero
• strdup - creates a copy string

*Additional functions* 

ft_substr - Allocates memory and returns a substring from the string.
ft_strjoin - joins strings
ft_strtrim - trim strings from the beginning and from the end
ft_split - allocates memory and returns a new string slpit by a delimiter
ft_itoa - converts int into char
ft_strmapi - allocates memory where applies given function to each character to the given string
ft_striteri - applies given function changing the initial string
ft_putchar_fd - writes a character to the specified file descriptor.
ft_putstr_fd - writes a string to the specified file descriptor.
ft_putendl_fd - same as ft_putstr_fd but followed by a newline
ft_putnbr_fd - writes integer value to the specified file descriptor

*Linked list functions*

Implementation using:

typedef struct s_list
{
	void *content;
	struct s_list *next;
} t_list;


ft_lstnew - creates new node where next is NULL
ft_lstadd_front - adds a node to the front of the list
ft_lstsize - counts how many nodes are in the list
ft_lstlast - returns a pointer to the last node
ft_lstadd_back - adds a node to the end of the list followed by NULL
ft_lstdelone - deletes one node from the list, frees the place
ft_lstclear - deletes all the nodes of the list, frees
ft_lstiter - applies given funtion to each node of the list
ft_lstmap - allocates memory and creates a new list where given function is applied to the content of each node of the list

MAY THE FORCE BE WITH US
