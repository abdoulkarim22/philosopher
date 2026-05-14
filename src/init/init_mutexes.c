/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mutexes.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 21:55:13 by absouman          #+#    #+#             */
/*   Updated: 2026/02/21 21:55:59 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

int	init_philosophers(t_simulation *data)
{
	int	i;

	data->philos = malloc(sizeof(t_philo)
			* data->number_of_philosophers);
	if (!data->philos)
		return (error_message("Malloc failed"));
	i = 0;
	while (i < data->number_of_philosophers)
	{
		data->philos[i].id = i + 1;
		data->philos[i].meals_eaten = 0;
		data->philos[i].last_meal_time = data->start_time;
		data->philos[i].left_fork = &data->forks[i];
		data->philos[i].right_fork
			= &data->forks[(i + 1)
			% data->number_of_philosophers];
		data->philos[i].data = data;
		i++;
	}
	return (0);
}
