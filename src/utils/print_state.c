/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_state.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:53:34 by absouman          #+#    #+#             */
/*   Updated: 2026/02/15 22:09:27 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

void	print_state(t_philo *philo, char *message)
{
	long	elapsed_time;

	pthread_mutex_lock(&philo->data->print_mutex);
	if (!simulation_stopped(philo->data))
	{
		elapsed_time = get_time() - philo->data->start_time;
		printf("%ld %d %s\n", elapsed_time, philo->id, message);
	}
	pthread_mutex_unlock(&philo->data->print_mutex);
}
