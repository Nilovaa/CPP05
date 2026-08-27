NAME=a.out

COMPILER=c++

FLAGS=-Wall -Wextra -Werror -std=c++98

OBJS= Bureaucrat.o Form.o main.o

all: $(NAME)

$(NAME): $(OBJS)
	$(COMPILER) $(FLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re