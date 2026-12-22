NAME = libftprintf.a
CC = cc 
FLAGS = -Wall -Wextra -Werror
SRC = ft_printf.c ft_put_printf.c
SRC_B =  ft_printf_bonus/ft_flags_bonus.c ft_printf_bonus/ft_printf_bonus.c \
ft_printf_bonus/ft_put_printf_bonus.c
OBJ = $(SRC:.c=.o)
OBJ_B = $(SRC_B:.c=.o)

all : $(NAME)


$(NAME): $(OBJ)
	rm -f $(NAME)
	ar rcs $(NAME) $(OBJ)

bonus: $(OBJ_B)
	rm -f $(NAME)
	ar rcs $(NAME) $(OBJ_B)
	touch bonus

$(OBJ): ft_printf.h
$(OBJ_B): ft_printf_bonus/ft_printf_bonus.h

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_B) 

fclean: clean
	rm -f $(NAME)


re: fclean all
.PHONY: all clean fclean re 
