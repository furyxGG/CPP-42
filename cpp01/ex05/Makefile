NAME	=	harl_2_0

CC		=	c++
FLAGS	=	-Wall -Werror -Wextra -std=c++98

SRCS	=	main.cpp Harl.cpp
OBJS	=	$(SRCS:.cpp=.o)
HEADERS	=	Harl.hpp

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
