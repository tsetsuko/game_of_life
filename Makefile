SRC = *.c
NAME = life
FLAGS = -Wall -Wextra -Werror

all : $(NAME)

$(NAME) : $(SRC)
	cc $(FLAGS) $(SRC) -o $(NAME)

fclean :
	rm -rf $(NAME)

valgrind: $(NAME)
	valgrind --leak-check=full ./$(NAME)
