CPP      := c++
CPPFLAGS := -Wall -Wextra -Werror -std=c++17

SRCS := tests.cpp Account.cpp
OBJS := $(SRCS:.cpp=.o)
NAME := tester

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPPFLAGS) -o $(NAME) $(OBJS)

%.o: %.cpp
	$(CPP) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: all clean fclean re