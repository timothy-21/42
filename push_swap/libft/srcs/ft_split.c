/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:53:21 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/11 01:37:18 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	count_words

	prev_delim = 1; cause start & end is delim
	word = 0;

	If prev is delimiter & current is not
		word++;

	"" empty string input

	"c" singular char input

*/

static int	count_words(char const *s, char c)
{
	int	prev_delim;
	int	words;

	prev_delim = 1;
	words = 0;
	while (*s)
	{
		if (prev_delim && *s != c)
			words++;
		prev_delim = *s == c;
		s++;
	}
	return (words);
}

/*
	Finds the N word in the string based on index;
	
	Returns
		A duplicate of N word

	"	hello	world	bye"
		1		2		3
	
	N(index) = 1 = hello
	N(index) = 2 = world
	N(index) = 3 = bye
	N(index) = 4 = null?

	Variables
*/

static char	*find_word(int index, char const *s, char c)
{
	char	*word;
	int		prev_delim;
	int		word_len;

	prev_delim = 1;
	word_len = 0;
	while (*s && index > 0)
	{
		if (prev_delim && *s != c)
			index--;
		prev_delim = *s == c;
		if (index <= 0)
			break ;
		s++;
	}
	while (s[word_len] && s[word_len] != c)
		word_len++;
	word = malloc(sizeof(char) * (word_len + 1));
	if (!word)
		return (0);
	word[word_len] = '\0';
	while (word_len--)
		word[word_len] = s[word_len];
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	int		words;
	int		y;

	if (!s)
		return (0);
	words = count_words(s, c);
	arr = malloc(sizeof(char *) * (words + 1));
	if (!arr)
		return (0);
	arr[words] = 0;
	y = 0;
	while (y < words)
	{
		arr[y] = find_word(y + 1, s, c);
		if (!arr[y])
		{
			while (y-- > 0)
				free(arr[y]);
			free(arr);
			return (0);
		}
		y++;
	}

	return (arr);
}
