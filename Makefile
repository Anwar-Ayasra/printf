CC     = cc
CFLAGS = -Wall -Wextra -Werror

SRC    = ft_printf.c ft_putstr.c ft_putnbr.c ft_putptr.c
OBJ    = $(SRC:.c=.o)
NAME   = libftprintf.a
CFLAGS = -Wall -Wextra -Werror

all    : $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

clean  :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re     : fclean all

.PHONY : all bonus clean fclean re
