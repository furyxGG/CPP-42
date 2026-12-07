NAME	=	BraiiiiiiinnnzzzZ

CC		=	c++
FLAGS	=	-Wall -Werror -Wextra -std=c++98

SRCS	=	Zombie.cpp newZombie.cpp randomChump.cpp main.cpp
OBJS	=	$(SRCS:.cpp=.o)
HEADERS	=	Zombie.hpp

all:		$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
