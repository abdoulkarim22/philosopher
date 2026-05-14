NAME = philo
CC = cc
CFLAGS = -Wall -Wextra -Werror -pthread

SRCS = \
	src/philo.c \
	src/init/init_simulation.c \
	src/init/init_philosophers.c \
	src/init/init_mutexes.c \
	src/threads/create_threads.c \
	src/threads/philosopher_routine.c \
	src/threads/join_threads.c \
	src/actions/eat.c \
	src/actions/sleep.c \
	src/actions/think.c \
	src/actions/forks.c \
	src/monitor/monitor.c \
	src/monitor/detect_philosopher_death.c \
	src/monitor/all_philosophers_ate.c \
	src/time/get_time.c \
	src/time/precise_sleep.c \
	src/parsing/parse_args.c \
	src/parsing/validate_args.c \
	src/utils/ft_atol.c \
	src/utils/print_state.c \
	src/utils/simulation_stop.c \
	src/utils/error_message.c \
	src/utils/cleanup.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)



$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)


clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

