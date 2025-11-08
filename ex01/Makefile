NAME		= fixed
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -pedantic

SRCS		= main.cpp Fixed.cpp
OBJS		= $(SRCS:.cpp=.o)
HDRS		= Fixed.hpp

all:		$(NAME)

$(NAME):	$(OBJS) $(HDRS)
			$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o:		%.cpp $(HDRS)
			$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
			rm -f $(OBJS)

fclean:		clean
			rm -f $(NAME)

re:			fclean all

.PHONY:		all clean fclean re