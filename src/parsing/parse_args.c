/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 20:01:09 by absouman          #+#    #+#             */
/*   Updated: 2026/02/28 22:03:08 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

static int	check_positive_values(t_simulation *data)
{
	if (data->number_of_philosophers <= 0)
		return (error_message("Arguments must be greater than 0"));
	if (data->time_to_die <= 0)
		return (error_message("Arguments must be greater than 0"));
	if (data->time_to_eat <= 0)
		return (error_message("Arguments must be greater than 0"));
	if (data->time_to_sleep <= 0)
		return (error_message("Arguments must be greater than 0"));
	return (0);
}

int	parse_args(t_simulation *data, int argc, char *argv[])
{
	data->number_of_philosophers = atoi(argv[1]);
	data->time_to_die = ft_atol(argv[2]);
	data->time_to_eat = ft_atol(argv[3]);
	data->time_to_sleep = ft_atol(argv[4]);
	if (argc == 6)
		data->number_of_times_each_philo_must_eat = atoi(argv[5]);
	else
		data->number_of_times_each_philo_must_eat = -1;
	if (check_positive_values(data))
		return (1);
	return (0);
}
