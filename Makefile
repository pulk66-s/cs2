CC		= g++
CFLAGS	= -W -Wall -Wextra -I./src
SRC		= src/main.cpp \
		src/Entity.cpp	\
		src/User.cpp
OBJ		= $(SRC:.cpp=.o)
NAME	= cs

ifeq ($(OS),Windows_NT)
    RM = del /F /Q
endif

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)

clean:
	echo $(OS)
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

%.o: %.cpp
	$(CC) $< $(CFLAGS) -c -o $@
