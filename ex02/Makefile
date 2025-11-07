CPP      := c++
CPPFLAGS := -Wall -Wextra -Werror -std=c++17

SRCS := main.cpp classes.cpp
OBJS := $(SRCS:.cpp=.o)
NAME := phonebookmanager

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