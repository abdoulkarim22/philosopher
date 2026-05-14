/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:46:17 by absouman          #+#    #+#             */
/*   Updated: 2026/05/12 21:36:46 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

int	main(int argc, char *argv[])
{
	t_simulation	dinner;

	if (validate_args(argc, argv) != 0)
		return (error_message("Invalid arguments"));
	if (parse_args(&dinner, argc, argv) != 0)
		return (error_message("Parsing failed"));
	if (init_simulation(&dinner) != 0)
		return (error_message("Simulation init failed"));
	if (init_mutexes(&dinner) != 0)
		return (error_message("Mutex init failed"));
	if (init_philosophers(&dinner) != 0)
		return (error_message("Philosophers init failed"));
	if (create_threads(&dinner) != 0)
		return (error_message("Thread creation failed"));
	monitor(&dinner);
	if (join_threads(&dinner) != 0)
		return (error_message("Thread join failed"));
	cleanup(&dinner);
	return (0);
}
