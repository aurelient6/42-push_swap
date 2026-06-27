/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:06:58 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:06:59 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static	int	word_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static	int	word_count(char const *s, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			i++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static	void	free_all(char **tab, int i)
{
	while (i >= 0)
		free(tab[i--]);
	free(tab);
}

static	int	fill_word(char *dst, char const *s, char c, int i)
{
	int	j;

	j = 0;
	while (s[i] && s[i] != c)
		dst[j++] = s[i++];
	dst[j] = '\0';
	return (i);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		k;
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (word_count(s, c) + 1));
	if (!tab)
		return (NULL);
	i = 0;
	k = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			tab[k] = malloc(sizeof(char) * (word_len(&s[i], c) + 1));
			if (!tab[k])
				return (free_all(tab, k - 1), NULL);
			i = fill_word(tab[k++], s, c, i);
		}
		else
			i++;
	}
	tab[k] = NULL;
	return (tab);
}
