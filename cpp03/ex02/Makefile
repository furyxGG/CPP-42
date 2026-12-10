NAME	=	fragTrap
FLAGS	=	-Wall -Werror -Wextra -std=c++98
CC		=	c++

SRCS	=	main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp
OBJS	=	$(SRCS:.cpp=.o)
HEADERS	=	ClapTrap.hpp ScavTrap.hpp FragTrap.hpp

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
