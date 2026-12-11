# Make builds a dependency tree starting from
#the first rule (all : $(NAME)):

NAME        = libftprintf.a
# Compiler
CC          = cc
# Compiler flags
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs

# Source files
SRCS        = myprintf.c \
              print_pointer.c \
              print_charstr.c \
              print_digit.c

# Object files
OFILES = $(SRCS:.c=.o)

# Set target
all: $(NAME)

# Create static library libft.a
$(NAME): $(OFILES)
	$(AR) $(NAME) $(OFILES)

# Compile .c files to .o files
%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

# Clear all .o object files
clean:
	rm -f $(OFILES)

# Clean all .o
fclean: clean
	rm -f $(NAME)

# re compile all of the content
re: fclean $(NAME)

.PHONY:  all clean fclean re
