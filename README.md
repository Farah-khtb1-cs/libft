# Libft

**Libft** is a foundational C programming project that involves creating your own library of essential functions from scratch. This library serves as a collection of general-purpose functions that will be the building blocks for all future C projects in the 42 School curriculum.

## 🚀 Features

- **Standard Library Recreation**: Implement essential libc functions with `ft_` prefix
- **Memory Management**: Safe allocation, copying, and manipulation functions
- **String Operations**: Comprehensive string handling and manipulation
- **Linked List Implementation**: Complete linked list data structure with utilities
- **File Descriptor I/O**: Output functions for different file descriptors
- **Utility Functions**: Additional helper functions not found in standard library

## 📋 Requirements

- **Language**: C
- **Compilation**: `-Wall -Wextra -Werror`
- **Output**: `libft.a` static library
- **Coding Standard**: Must follow 42 Norm
- **Memory Management**: No leaks, proper error handling

## 📁 Project Structure

```
libft/
├── Makefile
├── libft.h
├── ft_*.c              # Mandatory functions
├── ft_*_bonus.c        # Bonus functions
└── libft.a             # Compiled library
```

## 📚 Function Categories

### Part 1 - Standard Library Functions

**Character Functions**
- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
- `ft_toupper`, `ft_tolower`

**String Functions**
- `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`
- `ft_strncmp`, `ft_strnstr`, `ft_strdup`

**Memory Functions** 
- `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`
- `ft_memchr`, `ft_memcmp`, `ft_calloc`

**Conversion**
- `ft_atoi`

### Part 2 - Additional Functions

**String Utilities**
- `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`
- `ft_itoa`, `ft_strmapi`, `ft_striteri`

**File Descriptor I/O**
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Bonus - Linked List Functions

**List Structure**
```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

**List Operations**
- `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
- `ft_lstsize`, `ft_lstlast`, `ft_lstdelone`, `ft_lstclear`
- `ft_lstiter`, `ft_lstmap`

## 🔧 Usage

### Compilation
```bash
# Compile mandatory functions
make

# Compile with bonus functions
make bonus

# Clean and rebuild
make re
```

### Example Usage
```c
#include "libft.h"

int main(void)
{
    char *str = ft_strdup("Hello, World!");
    char **words = ft_split(str, ' ');
    
    ft_putstr_fd("Original: ", 1);
    ft_putendl_fd(str, 1);
    
    // Use split words...
    
    free(str);
    // Free split array...
    return (0);
}
```

### Linking
```bash
gcc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## 📊 Function Overview

| Category | Count | Examples |
|----------|-------|----------|
| Character | 7 | `ft_isalpha`, `ft_toupper` |
| String | 8 | `ft_strlen`, `ft_strjoin` |
| Memory | 7 | `ft_memcpy`, `ft_calloc` |
| Additional | 11 | `ft_split`, `ft_itoa` |
| Bonus List | 9 | `ft_lstnew`, `ft_lstmap` |

## ⚠️ Important Notes

### Mandatory Requirements
- **No Global Variables**: Use static functions for internal helpers
- **Memory Safety**: All allocated memory must be freed
- **Error Handling**: Handle NULL pointers and edge cases
- **Standards Compliance**: Follow original function behaviors from man pages

### Bonus Requirements
- Bonus evaluated only if mandatory part is **PERFECT**
- Use separate `*_bonus.c` and `*_bonus.h` files
- All bonus functions must work flawlessly

## 🧪 Testing Strategy

Essential tests to verify:
- ✅ Functionality matches standard library behavior
- ✅ Edge cases (NULL pointers, empty strings, boundary values)
- ✅ Memory leaks using `valgrind`
- ✅ Compilation with required flags
- ✅ All Makefile rules work correctly

## 🎯 Learning Outcomes

- **Systems Programming**: Understanding how standard functions work internally
- **Memory Management**: Safe allocation and deallocation practices
- **Data Structures**: Linked list implementation and manipulation
- **Library Development**: Creating reusable, modular code
- **Code Quality**: Following strict coding standards and best practices

## 🔄 Future Integration

This library serves as the foundation for all subsequent 42 projects:
- Used in `ft_printf`, `get_next_line`, and other projects
- Expandable architecture for adding new functions
- Robust implementation for production-level code
- Thoroughly tested and optimized for performance

---

**Libft** is the cornerstone of the 42 curriculum, teaching essential C programming skills and establishing the foundation for advanced systems programming projects.
