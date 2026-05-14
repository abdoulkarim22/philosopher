/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   precise_sleep.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 19:26:25 by absouman          #+#    #+#             */
/*   Updated: 2026/02/18 19:29:51 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

void	precise_sleep(long duration, t_simulation *data)
{
	long	start;

	start = get_time();
	while (!simulation_stopped(data))
	{
		if ((get_time() - start) >= duration)
			break ;
		usleep(500);
	}
}
