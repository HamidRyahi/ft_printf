NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f

SRC =	ft_printf.c ft_putchar.c ft_putstr.c ft_helper_to_hex.c \
		ft_putaddress.c ft_putnbr.c ft_putunsigned.c

SRC_OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME): $(SRC_OBJ)
		$(AR) $(NAME) $(SRC_OBJ)

clean:
		$(RM) $(SRC_OBJ)

fclean: clean
		$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
