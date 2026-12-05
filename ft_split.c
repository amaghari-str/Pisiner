/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghari <amaghari@student.42belgium.      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:20:58 by amaghari          #+#    #+#             */
/*   Updated: 2026/12/05 20:58:55 by amaghari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int count_words(char *str)
{
	int i = 0;
	int words = 0;
	while (str[i])
	{
		while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
			i++;
		if (str[i])
			words++;
		while (str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
			i++;
	}
	return words;
}

int word_len(char *str)
{
	int i = 0;
	int leng = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
		i++;
	while (str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
	{
		i++;
		leng++;
	}
	return leng;
}

static void ft_str_cpy(char *dest, char *src)
{
	int i = 0;
	while (src[i] && src[i] != ' ' && src[i] != '\n' && src[i] != '\t')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

char    **ft_split(char *str)
{
	if (!str)
		return NULL;
	int i = 0;
	int word = 0;
	char **p = malloc(sizeof(char *) * count_words(str));
	if (!p)
		return NULL;
	while (str[i])
	{
		p[word] = malloc(sizeof(char) * word_len(&str[i]) + 1);
		while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
			i++;
		ft_str_cpy(p[word], &str[i]);
		while (str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
		{
			i++;
		}
		word++;
	}
	p[word] = NULL;
	return (p);
}
/*
int main (void)
{
	char *arr = "";
	char **p = ft_split(arr);
	int i = 0;
	while (p[i])
	{
		printf("%s ", p[i]);
		i++;
	}
	return 0;
}
*/







