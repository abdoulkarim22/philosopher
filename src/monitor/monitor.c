/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 03:10:19 by absouman          #+#    #+#             */
/*   Updated: 2026/05/15 00:21:14 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

void	monitor(t_simulation *data)
{
	while (!simulation_stopped(data))
	{
		if (detect_philosopher_death(data))
			return ;
		if (all_philosophers_ate(data))
			return ;
		usleep(1000);
	}
}
