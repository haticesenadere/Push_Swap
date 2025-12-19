/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   num_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:00:52 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 20:54:08 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

static int	skip_spaces_and_sign(char *s, int *i)
{
	while (s[*i] == ' ' || (s[*i] >= 9 && s[*i] <= 13))
		(*i)++;
	if (s[*i] == '+' || s[*i] == '-')
		(*i)++;
	if (!s[*i])
		return (0);
	return (1);
}

static int	check_leading_zero(char *s, int i)
{
	if (s[i] == '0' && is_digit(s[i + 1]))
		return (0);
	return (1);
}

static int	check_digits_and_tail(char *s, int *i)
{
	while (is_digit(s[*i]))
		(*i)++;
	while (s[*i])
	{
		if (!(s[*i] == ' ' || (s[*i] >= 9 && s[*i] <= 13)))
			return (0);
		(*i)++;
	}
	return (1);
}

int	num_format_ok(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	if (!skip_spaces_and_sign(s, &i))
		return (0);
	if (!check_leading_zero(s, i))
		return (0);
	return (check_digits_and_tail(s, &i));
}
