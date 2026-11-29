# Libft

Libft is a static C library from the 42 Wolfsburg curriculum. It reimplements a subset of the standard C library, plus helpers for splitting, joining, and trimming strings and for writing to a file descriptor.

## Build

```bash
cd Libft
make
```

`make` compiles every source file with `-Wall -Wextra -Werror` and archives the objects into `libft.a`.

| Target | What it does |
| --- | --- |
| `make` | Build `libft.a` |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and `libft.a` |
| `make re` | Rebuild from scratch |

## Use

```c
#include "libft.h"

int main(void)
{
    char *copy;

    copy = ft_strdup("hello");
    ft_putendl_fd(copy, 1);
    free(copy);
    return (0);
}
```

```bash
cc main.c -I. -L. -lft
```

## Functions

**Checks and case** — `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`

**Memory** — `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`

**Strings** — `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_atoi`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`

**Output** — `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

Declarations live in [`Libft/libft.h`](Libft/libft.h).
