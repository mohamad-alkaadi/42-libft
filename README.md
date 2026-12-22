*This project has been created as part of the 42 curriculum by malkaadi.*

# Libft

## Description

Libft is the first project as part of the 42 common core. The goal was to write my own C library, libft.a, which can be used later in all future projects.

The library consists of three parts.

1. PART ONE

string, stdlib and ctype functions: Standard C functions with same behavior as original functions, as decribed by the man pages.

```
functions: {
		ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint
		ft_strlen, ft_memset, ft_bzero, ft_memcpy, ft_memmove, ft_strlcpy
		ft_strlcat, ft_toupper, ft_tolower, ft_strchr, ft_strrchr,
		ft_strncmp, ft_memchr, ft_strnstr, ft_atoi, ft_calloc, ft_strdup
		}
```

2. PART TWO

Additional functions: Functions that are really useful, but not in Libc

```
functions: {
	   ft_substr, ft_strjoin, ft_strtrim, ft_split, ft_itoa, ft_strmapi
	   ft_striteri, ft_putchar_fd, ft_putstr_fd, ft_putendl_fd,
	   ft_putnbr_fd
	   }
```

3. PART THREE

Linked Lists: Introducing linked lists structures and the functions to use them.

```
functions: {
	   ft_lstnew, ft_lstadd_front, ft_lstsize, ft_lstlast,
	   ft_lstadd_back, ft_lstdelone, ft_lstclear, ft_lstiter, ft_lstmap
	   }
```

## INSTRUCTIONS

```
make		# builds libft.a
make clean	# removes the object files
make fclean	# removes the object files and libft.a
make re		# fclean then all
```

The Makefile compiles every file with cc -Wall -Wextra -Werror and does not relink when nothing is changed.

In order to use the library in a program, the header #include "libft.h" must be included.

The code follows the 42 Norm and it can be checked with norminette.

## RESOURCES

- MAN pages
- Peer-learning
- libft_testsuite_shur tester
- The 42 Norm and the Libft subject.

## USE OF AI

I used Gemini as a personal tutor for some parts of this project. It was used for the following tasks:

- Explaining concepts, such as memory structures, pointers, linked lists.
- A study document with questions I had along the way.

