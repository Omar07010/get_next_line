/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:24:08 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/11/16 16:24:19 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*free_container(char **container)
{
	if (!container || !*container)
		return (NULL);
	free(*container);
	*container = NULL;
	return (NULL);
}

int	ft_strlen(char *str)
{
	int	len;

	if (!str)
		return (0);
	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	is_new_line(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (i + 1);
		i++;
	}
	return (0);
}

char	*join(char *str1, char *str2, int size)
{
	int		i;
	int		j;
	char	*result;

	result = malloc((size_t)ft_strlen(str1) + size + 1);
	if (!result)
	{
		free(str1);
		return (NULL);
	}
	i = 0;
	while (str1 && str1[i])
	{
		result[i] = str1[i];
		i++;
	}
	j = 0;
	while (str2 && j < size)
		result[i++] = str2[j++];
	result[i] = '\0';
	free(str1);
	return (result);
}
