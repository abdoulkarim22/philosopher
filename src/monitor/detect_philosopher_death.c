/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   detect_philosopher_death.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 03:10:42 by absouman          #+#    #+#             */
/*   Updated: 2026/02/28 19:37:11 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

int	detect_philosopher_death(t_simulation *data)
{
	int		i;
	long	current_time;

	i = 0;
	while (i < data->number_of_philosophers)
	{
		pthread_mutex_lock(&data->meal_mutex);
		current_time = get_time();
		if ((current_time - data->philos[i].last_meal_time)
			>= data->time_to_die)
		{
			pthread_mutex_unlock(&data->meal_mutex);
			print_state(&data->philos[i], "died");
			pthread_mutex_lock(&data->stop_mutex);
			data->stop = 1;
			pthread_mutex_unlock(&data->stop_mutex);
			return (1);
		}
		pthread_mutex_unlock(&data->meal_mutex);
		i++;
	}
	return (0);
}
