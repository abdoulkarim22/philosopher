/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:02:53 by absouman          #+#    #+#             */
/*   Updated: 2026/02/22 03:29:59 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <sys/time.h>
# include <pthread.h>

typedef struct s_simulation	t_simulation;
typedef struct s_philo		t_philo;

struct	s_philo
{
	int					id;
	int					meals_eaten;
	long				last_meal_time;

	pthread_t			thread;
	pthread_mutex_t		*left_fork;
	pthread_mutex_t		*right_fork;
	t_simulation		*data;
};

typedef struct s_simulation
{
	int					number_of_philosophers;
	long				time_to_die;
	long				time_to_eat;
	long				time_to_sleep;
	int					number_of_times_each_philo_must_eat;
	int					stop;
	long				start_time;

	pthread_mutex_t		stop_mutex;
	pthread_mutex_t		*forks;
	pthread_mutex_t		print_mutex;
	pthread_mutex_t		meal_mutex;

	t_philo				*philos;
}	t_simulation;

int		error_message(char *msg);
int		simulation_stopped(t_simulation *data);
void	set_simulation_stopped(t_simulation *data);
void	print_state(t_philo *philo, char *message);
long	get_time(void);
void	cleanup(t_simulation *data);
void	precise_sleep(long duration, t_simulation *data);
long	ft_atol(const char *str);
int		parse_args(t_simulation *data, int argc, char *argv[]);
int		validate_args(int argc, char *argv[]);

void	take_forks(t_philo *philo);
void	release_forks(t_philo *philo);
void	eat(t_philo *philo);
void	sleep_philo(t_philo *philo);
void	think(t_philo *philo);

int		init_simulation(t_simulation *data);
int		init_mutexes(t_simulation *data);
int		init_philosophers(t_simulation *data);

int		join_threads(t_simulation *data);
int		create_threads(t_simulation *data);
void	*philosopher_routine(void *arg);

void	monitor(t_simulation *data);
int		detect_philosopher_death(t_simulation *data);
int		all_philosophers_ate(t_simulation *data);

#endif