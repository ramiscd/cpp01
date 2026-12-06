NAME		= sedIsForLosers
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS		= main.cpp

OBJS		= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

test: $(NAME)
	sh tests/run_tests.sh

clean:
	rm -f $(OBJS)
	rm -f tests/*.replace

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re test
