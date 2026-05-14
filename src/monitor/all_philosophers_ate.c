/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   all_philosophers_ate.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 03:03:14 by absouman          #+#    #+#             */
/*   Updated: 2026/05/15 00:37:25 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

int	all_philosophers_ate(t_simulation *data)
{
	int	i;
	int	count;

	if (data->number_of_times_each_philo_must_eat == -1)
		return (0);
	i = 0;
	count = 0;
	while (i < data->number_of_philosophers)
	{
		pthread_mutex_lock(&data->meal_mutex);
		if (data->philos[i].meals_eaten
			>= data->number_of_times_each_philo_must_eat)
			count++;
		pthread_mutex_unlock(&data->meal_mutex);
		i++;
	}
	if (count == data->number_of_philosophers)
	{
		pthread_mutex_lock(&data->stop_mutex);
		data->stop = 1;
		pthread_mutex_unlock(&data->stop_mutex);
		return (1);
	}
	return (0);
}
