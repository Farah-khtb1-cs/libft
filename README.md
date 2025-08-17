Libft - Your Very First Own Library
📖 About
Libft is a foundational C programming project that involves creating your own library of essential functions. This library serves as a collection of general-purpose functions that will be the building blocks for future C projects. The project helps you understand how standard library functions work by implementing them from scratch.
🎯 Project Objectives

Understanding: Learn how standard C library functions work internally
Implementation: Code your own versions of essential libc functions
Foundation: Create a reusable library for future projects
Best Practices: Follow strict coding standards and memory management rules

📋 Requirements
Technical Specifications

Language: C
Compilation: Must compile with flags -Wall -Wextra -Werror
Compiler: cc
Archive Tool: ar (libtool is forbidden)
Coding Standard: Must follow the Norm
Memory Management: No memory leaks allowed
Error Handling: No unexpected crashes (segfaults, bus errors, etc.)

File Structure
libft/
├── Makefile
├── libft.h
├── ft_*.c (mandatory functions)
├── ft_*_bonus.c (bonus functions)
└── libft.a (compiled library)
🔧 Makefile Rules
Your Makefile must include these rules:

$(NAME) / all: Compile the library
clean: Remove object files
fclean: Remove object files and library
re: Recompile everything
bonus: Compile with bonus functions

📚 Function Categories
Part 1 - Libc Functions
Recreate these standard library functions with ft_ prefix:
Character Classification & Conversion

ft_isalpha - Check if character is alphabetic
ft_isdigit - Check if character is digit
ft_isalnum - Check if character is alphanumeric
ft_isascii - Check if character is ASCII
ft_isprint - Check if character is printable
ft_toupper - Convert to uppercase
ft_tolower - Convert to lowercase

String Functions

ft_strlen - Calculate string length
ft_strlcpy - Size-bounded string copy
ft_strlcat - Size-bounded string concatenation
ft_strchr - Locate character in string
ft_strrchr - Locate character in string (reverse)
ft_strncmp - Compare strings up to n characters
ft_strnstr - Locate substring in string
ft_strdup - Duplicate string (uses malloc)

Memory Functions

ft_memset - Fill memory with constant byte
ft_bzero - Zero memory
ft_memcpy - Copy memory area
ft_memmove - Copy memory area (handles overlap)
ft_memchr - Scan memory for character
ft_memcmp - Compare memory areas
ft_calloc - Allocate and zero memory

Conversion

ft_atoi - Convert string to integer

Part 2 - Additional Functions
Extended functionality not in standard libc:

ft_substr - Extract substring
ft_strjoin - Concatenate two strings
ft_strtrim - Trim characters from string ends
ft_split - Split string by delimiter
ft_itoa - Convert integer to string
ft_strmapi - Apply function to each character with index
ft_striteri - Apply function to each character (in-place)

File Descriptor Functions

ft_putchar_fd - Output character to file descriptor
ft_putstr_fd - Output string to file descriptor
ft_putendl_fd - Output string + newline to file descriptor
ft_putnbr_fd - Output number to file descriptor

Bonus Part - Linked List Functions
Work with this structure:
ctypedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;
Bonus functions:

ft_lstnew - Create new list node
ft_lstadd_front - Add node at beginning
ft_lstsize - Count list nodes
ft_lstlast - Get last node
ft_lstadd_back - Add node at end
ft_lstdelone - Delete single node
ft_lstclear - Delete and free entire list
ft_lstiter - Apply function to each node
ft_lstmap - Create new list by applying function

🚀 Getting Started
Compilation
bash# Compile mandatory part
make

# Compile with bonus
make bonus

# Clean object files
make clean

# Remove everything and recompile
make re
Usage Example
c#include "libft.h"

int main(void)
{
    char *str = ft_strdup("Hello, World!");
    int len = ft_strlen(str);
    
    ft_putstr_fd("String: ", 1);
    ft_putstr_fd(str, 1);
    ft_putchar_fd('\n', 1);
    
    free(str);
    return (0);
}
⚠️ Important Notes
Global Variables

Forbidden: No global variables allowed
Use static functions for helpers within the same file

Memory Management

All allocated memory must be properly freed
Handle edge cases (NULL pointers, empty strings, etc.)
Test for memory leaks

Bonus Requirements

Bonus part only evaluated if mandatory part is PERFECT
All mandatory functions must work flawlessly
Use separate _bonus.c and _bonus.h files

Standards Compliance

Follow the original function behaviors as documented in their man pages
Do not use the restrict qualifier
Do not compile with -std=c99 flag

🧪 Testing
Create comprehensive tests to verify:

✅ Basic functionality matches standard library
✅ Edge cases (NULL pointers, empty strings, boundary values)
✅ Memory leaks using tools like valgrind
✅ Compilation with required flags
✅ Makefile rules work correctly

📝 Tips for Success

Read the man pages carefully for each function
Test extensively - edge cases are crucial
Memory management - always check for leaks
Code organization - use helper functions wisely
Norm compliance - check your code style
Incremental development - implement and test one function at a time

🔄 Future Usage
This library will be used in subsequent 42 projects, so ensure it's:

Robust: Handles all edge cases
Efficient: Well-optimized implementations
Expandable: Easy to add new functions later
Reliable: Thoroughly tested and bug-free
