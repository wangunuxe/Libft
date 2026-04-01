/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 12:27:39 by jili              #+#    #+#             */
/*   Updated: 2024/12/02 10:34:51 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strdup(char *s)
{
	char	*str_duplicate;

	str_duplicate = (char *)malloc((ft_strlen(s) + 1) * 1);
	if (str_duplicate == NULL)
		return (NULL);
	str_duplicate = ft_strcpy(str_duplicate, s);
	return (str_duplicate);
}
