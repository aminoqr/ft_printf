NAME = libftprintf.a

CFLAG = -Wall -Wextra -Werror -c

SRC = ft_format_checker.c ft_print_char.c ft_print_hex.c ft_print_nbr.c ft_print_percent.c \
	ft_print_ptr.c ft_print_str.c ft_print_unsigned.c ft_printf.c

HEADER = ft_printf.h

OBJS = ${SRC:.c=.o}

all: $(NAME)
$(NAME):
	cc  $(CFLAG) $(SRC) -I $(HEADER)
	ar rcs $(NAME) $(OBJS)
clean:
	rm -fr $(OBJS)
fclean: clean
	rm -f $(NAME)
re : fclean all

.PHONY:		all clean fclean re
