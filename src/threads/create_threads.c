/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_threads.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 02:55:08 by absouman          #+#    #+#             */
/*   Updated: 2026/02/22 02:58:56 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

int	create_threads(t_simulation *data)
{
	int	i;

	i = 0;
	data->start_time = get_time();
	while (i < data->number_of_philosophers)
	{
		if (pthread_create(&data->philos[i].thread,
				NULL, philosopher_routine,
				&data->philos[i]) != 0)
			return (error_message("Thread creation failed"));
		i++;
	}
	return (0);
}
