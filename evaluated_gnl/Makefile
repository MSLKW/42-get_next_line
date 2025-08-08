NAME = get_next_line.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS_DEPS = get_next_line.h

SRCS_DIR = ./
SRCS_FILES = get_next_line.c \
#			 get_next_line_utils.c \

SRCS = $(addprefix $(SRCS_DIR), $(SRCS_FILES))
OBJS = $(SRCS:.c=.o)

BONUS_DEPS	= get_next_line.h
BONUS_FILES = get_next_line_bonus.c \
#			  get_next_line_utils_bonus.c \

BONUS = $(addprefix $(SRCS_DIR), $(BONUS_FILES))
BONUS_OBJS = $(BONUS:.c=.o)

.PHONY = all clean fclean re

$(NAME): $(OBJS) $(SRCS_DEPS)
	ar -rc $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $<

all: $(NAME) clean

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

re: fclean all

bonus: $(BONUS_OBJS) $(BONUS_DEPS)
	ar -rc $(NAME) $(BONUS_OBJS)