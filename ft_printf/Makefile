NAME        = libftprintf.a

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs
RM          = rm -f

HEADER = ft_printf.h

SRCS        = ft_printf.c utils/ft_write_chr.c utils/ft_write_hex.c \
			utils/ft_write_nbr.c utils/ft_write_ptr.c \
			utils/ft_write_str.c

OBJS = $(SRCS:.c=.o)

all: $(NAME) 

$(NAME): $(OBJS) 
	$(AR) $(NAME) $(OBJS)
	
%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@
	
clean: 
	$(RM) $(OBJS)

fclean: clean 
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re