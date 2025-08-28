NAME = push_swap

NAME_BONUS = checker

SRC =	push_swap.c \
	push_swap_utils_1.c \
	push_swap_utils_2.c \
	push_swap_utils_3.c \
	push_swap_utils_4.c \
	push_swap_utils_5.c \
	push_swap_utils_6.c \
	push_swap_utils_7.c \
	push_swap_utils_8.c \
	push_swap_utils_9.c

SRC_BONUS =	bonus/checker.c \
		bonus/checker_utils_1.c \
		bonus/checker_utils_2.c \
		bonus/checker_utils_3.c \
		bonus/checker_utils_4.c \
		bonus/checker_utils_5.c \
		gnl/get_next_line.c \
		gnl/get_next_line_utils.c \

OBJ = $(SRC:.c=.o)

OBJ_BONUS = $(SRC_BONUS:.c=.o)

CFLAGS = -Wall -Werror -Wextra -g 
CC = gcc

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(NAME_BONUS)

clean :
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all
