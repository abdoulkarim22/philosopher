/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sleep.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 22:38:30 by absouman          #+#    #+#             */
/*   Updated: 2026/02/18 22:51:34 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

void	sleep_philo(t_philo *philo)
{
	print_state(philo, "is sleeping");
	precise_sleep(philo->data->time_to_sleep, philo->data);
}
