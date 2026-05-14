/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absouman <absouman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 22:12:21 by absouman          #+#    #+#             */
/*   Updated: 2026/05/14 21:13:17 by absouman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../philo.h"

static int	is_digit_string(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	validate_args(int argc, char *argv[])
{
	int	i;

	if (argc != 5 && argc != 6)
		return (error_message("Wrong number of arguments"));
	i = 1;
	while (i < argc)
	{
		if (!is_digit_string(argv[i]))
			return (error_message("Arguments must be positive numbers"));
		i++;
	}
	if (ft_atol(argv[1]) > 200)
		return (error_message("philosophers must not exceed 200"));
	return (0);
}
