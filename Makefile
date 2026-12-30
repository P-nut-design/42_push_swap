NAME        = push_swap

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
INCLUDES    = -I includes -I libft

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

SRC_DIR     = src
OBJ_DIR     = obj

# ไฟล์ที่ใช้ร่วมกันทั้ง push_swap และ checker (ห้ามมี main)
COMMON_SRC  = parse.c \
              stack_utils.c \
              ops_swap.c \
              ops_push.c \
              ops_rotate.c \
              ops_reverse.c

# ไฟล์เฉพาะ push_swap
PS_SRC      = main.c \
              disorder.c \
              normalize.c \
              simple.c \
              medium.c \
              complex.c \
              adaptive.c \
              bench.c

SRCS        = $(addprefix $(SRC_DIR)/, $(COMMON_SRC) $(PS_SRC))
OBJS        = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c includes/push_swap.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

clean:
	rm -rf $(OBJ_DIR)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re