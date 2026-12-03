This project has been created as part of the 42 curriculum by shur.*

# libft

#####Description

**libft** is a static C library (`libft.a`) that re-implements a selection of standard C library functions and adds further utilities for strings, memory, output and singly linked lists. The goal is to understand how these functions work internally and to build a reusable library for later 42 projects, where most standard functions are not allowed.

### Library overview

All prototypes are declared in `libft.h`. The only external functions used are `malloc`, `free` and `write`.

**Part 1 – Libc functions** (same behaviour as the originals, see `man 3 <name>`)

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` (return 1 or 0) |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr` |
| Conversion | `ft_atoi` |
| Allocation | `ft_calloc`, `ft_strdup` |

**Part 2 – Additional functions** (not in libc, or with a different form)

| Function | Purpose |
|---|---|
| `ft_substr` | Returns a new substring of `s` starting at `start`, at most `len` characters |
| `ft_strjoin` | Returns a new string `s1` + `s2` |
| `ft_strtrim` | Removes characters of `set` from both ends of `s1` |
| `ft_split` | Splits `s` by delimiter `c` into a NULL-terminated array of strings |
| `ft_itoa` | Converts an `int` to a newly allocated string |
| `ft_strmapi` | Creates a new string by applying `f(index, char)` to each character |
| `ft_striteri` | Applies `f(index, &char)` to each character in place |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write a char, string, string + newline or number to a file descriptor |

**Part 3 – Linked list** (using `t_list { void *content; struct s_list *next; }`)

| Function | Purpose |
|---|---|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front`, `ft_lstadd_back` | Adds a node at the beginning / end of a list |
| `ft_lstsize`, `ft_lstlast` | Returns the number of nodes / the last node |
| `ft_lstdelone`, `ft_lstclear` | Frees one node / the whole list using `del` |
| `ft_lstiter` | Applies `f` to the content of every node |
| `ft_lstmap` | Creates a new list by applying `f` to every content; frees everything on allocation failure |

## Instructions

Build the library (compiled with `cc -Wall -Wextra -Werror`, archived with `ar`):

```sh
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # rebuilds everything
```

Use it in your own project:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Resources

- Linux man pages, sections 2 and 3 (`man 3 strchr`, `man 3 strncmp`, `man 2 write`, …)
- BSD man pages for `strlcpy`, `strlcat` and `strnstr` (not part of glibc)
- [cppreference – C standard library](https://en.cppreference.com/w/c)

### Use of AI

AI was used as a learning aid and did not write any code.
The README file was AI generated.

