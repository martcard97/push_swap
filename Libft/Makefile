#library name
NAME = libft.a

#compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

#list of source files .c
SRCS = ft_isalpha.c \
       ft_isdigit.c \
       ft_isalnum.c \
       ft_isascii.c \
       ft_isprint.c \
       ft_strlen.c \
       ft_memset.c \
       ft_bzero.c \
       ft_memcpy.c \
       ft_memmove.c \
       ft_strlcpy.c \
       ft_strlcat.c \
       ft_toupper.c \
       ft_tolower.c \
       ft_strchr.c \
       ft_strrchr.c \
       ft_strncmp.c \
       ft_memchr.c \
       ft_memcmp.c \
       ft_strnstr.c \
	   ft_striteri.c \
       ft_atoi.c \
       ft_calloc.c \
       ft_strdup.c \
       ft_substr.c \
       ft_strjoin.c \
       ft_strtrim.c \
       ft_split.c \
       ft_itoa.c \
       ft_strmapi.c \
       ft_striteri.c \
       ft_putchar_fd.c \
       ft_putstr_fd.c \
       ft_putendl_fd.c \
       ft_putnbr_fd.c \
	   ft_lstnew.c \
	   ft_lstadd_front.c \
	   ft_lstsize.c \
	   ft_lstlast.c \
	   ft_lstadd_back.c \
	   ft_lstdelone.c \
	   ft_lstclear.c \
	   ft_lstiter.c \
	   ft_lstmap.c 

#archiver command and flags
AR = ar rcs

#object files from SRCS
OBJS = $(SRCS:.c=.o)

#default target
all : $(NAME)

#create static library libft.a
$(NAME): $(OBJS)
		$(AR) $(NAME) $(OBJS)

#compile .c files into .o
%.o: %.c libtf.h
		$(CC) $(CFLAGS) -c $< -o $@

#remove objects files
clean:
		rm -f $(OBJS)

#remove object files and the static library
fclean: clean
		rm -f $(NAME)

#recompile
re: fclean all

#phony targets (not real files)
.PHONY: all clean fclean re