/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:20:43 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:20:45 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	count;
	int	is_happened;

	count = 0;
	i = 0;
	is_happened = 0;
	while (s[i])
	{
		if (s[i] != c && !is_happened)
		{
			is_happened = 1;
			count++;
		}
		else if (s[i] == c)
			is_happened = 0;
		i++;
	}
	return (count);
}

static int	ft_strlen_cond(const char *s, int index, char c)
{
	int	i;

	i = 0;
	while (s[index + i] != c && s[index + i])
		i++;
	return (i);
}

static	void	*ft_free(char **s, int h)
{
	while (h > 0)
		free(s[--h]);
	free(s);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		h;
	int		len;
	char	**split;

	if (!s)
		return (NULL);
	split = malloc(((count_words(s, c) + 1) * sizeof(char *)));
	if (!split)
		return (NULL);
	h = -1;
	i = 0;
	while (++h < count_words(s, c))
	{
		while (s[i] == c)
			i++;
		len = ft_strlen_cond(s, i, c);
		split[h] = ft_substr(s, i, len);
		if (!split[h])
			return (ft_free(split, h));
		i += len;
	}
	split[h] = NULL;
	return (split);
}

// int main()
// {
// 	int i = 0;
// 	char **result = ft_split("   hello   world   !!", ' ');

// 	while (result[i])
//     {
//         printf("%s, ", result[i++]);
//     }
// 	printf("\n");
// }
