/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector_binary_search.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lcottet <lcottet@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:12:39 by lcottet           #+#    #+#             */
/*   Updated: 2025/11/19 18:50:34 by lcottet          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "vector.h"

size_t	vector_binary_search(
	t_vector *vector,
	void *value,
	int (*compare)(void *, void *))
{
	size_t	begin;
	size_t	end;
	size_t	mid;
	int		compare_output;

	end = vector->len;
	begin = 0;
	while (begin < end)
	{
		mid = begin + (end - begin) / 2;
		compare_output = compare(vector_get(vector, mid), value);
		if (compare_output == 0)
			return (mid);
		if (compare_output < 0)
			begin = mid + 1;
		else
			end = mid;
	}
	return (begin);
}
