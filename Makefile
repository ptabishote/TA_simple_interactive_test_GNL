NAME = main
SOURCE = ../get_next_line.c ../get_next_line_utils.c ../interactive_test.c
OBJ = $(SOURCE:.c=.o)
CFLAGS = -Wall -Wextra -Werror

all : copy $(NAME)

$(NAME) : $(SOURCE)
	$(CC) $(CFLAGS) -o $(NAME) $(SOURCE)

clean :
	$(RM) $(NAME) ../interactive_test.c

copy :
	cp interactive_test.c ../interactive_test.c

re : clean clean all

 .PHONY: clean copy re all