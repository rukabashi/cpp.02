NAME		= bsp
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -pedantic

# ex03 で追加されたファイル [cite: 306-307]
SRCS		= main.cpp \
			  Fixed.cpp \
			  Point.cpp \
			  bsp.cpp

OBJS		= $(SRCS:.cpp=.o)
HDRS		= Fixed.hpp Point.hpp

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