NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Werror -Wextra

SRC = ft_all_convertor.c\
		ft_display.c\
		ft_printf.c\
		ft_which_format.c

AR = ar rcs

OBJ =  $(SRC:.c=.o)


$(NAME) : $(OBJ)
	$(AR) $(NAME) $(OBJ)

all : $(NAME)

%.o:    %.c the_header.h
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re