/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_simulation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 21:50:30 by absouman          #+#    #+#             */
/*   Updated: 2026/02/21 21:51:20 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

int	init_simulation(t_simulation *data)
{
	data->stop = 0;
	data->start_time = get_time();
	if (pthread_mutex_init(&data->print_mutex, NULL))
		return (error_message("Mutex init failed"));
	if (pthread_mutex_init(&data->meal_mutex, NULL))
		return (error_message("Mutex init failed"));
	if (pthread_mutex_init(&data->stop_mutex, NULL))
		return (error_message("Mutex init failed"));
	return (0);
}
