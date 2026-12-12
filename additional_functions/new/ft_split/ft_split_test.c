/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:10:00 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 10:28:51 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char	**ft_split(const char *s, char c);

static void	print_test_case(int id, int passed)
{
	if (passed)
		printf("Test %d: OK\n", id);
	else
		printf("Test %d: KO\n", id);
}

static void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	compare_split(char **res, const char *const *expected)
{
	int	i;

	if (!res || !expected)
		return (0);
	i = 0;
	while (expected[i] != NULL)
	{
		if (res[i] == NULL || strcmp(res[i], expected[i]) != 0)
			return (0);
		i++;
	}
	return (res[i] == NULL);
}

static void	print_split_array(const char *label, const char *const *arr)
{
	int	i;

	printf("%s=[", label);
	if (!arr)
	{
		printf("NULL]\n");
		return ;
	}
	i = 0;
	while (arr[i] != NULL)
	{
		printf("\"%s\"", arr[i]);
		if (arr[i + 1] != NULL)
			printf(", ");
		i++;
	}
	printf(", NULL]\n");
}

void	test_split(void)
{
	const char			*inputs[] = {
		"hello world 42",
		"  hello   world  ",
		"singleword",
		"     ",
		"",
		"a,b,,c,d",
		NULL
	};
	const char			delims[] = {' ', ' ', ' ', ' ', ' ', ',', ' '};
	const char			*exp0[] = {"hello", "world", "42", NULL};
	const char			*exp1[] = {"hello", "world", NULL};
	const char			*exp2[] = {"singleword", NULL};
	const char			*exp3[] = {NULL};
	const char			*exp4[] = {NULL};
	const char			*exp5[] = {"a", "b", "c", "d", NULL};
	const char *const	*expected[] = {
		exp0, exp1, exp2, exp3, exp4, exp5, NULL
	};
	int					total;
	int					i;

	printf("Testing split:\n");
	total = 7;
	i = 0;
	while (i < total)
	{
		char	**res;

		res = ft_split(inputs[i], delims[i]);
		if (inputs[i] == NULL)
		{
			if (res == NULL)
				print_test_case(i, 1);
			else
			{
				print_test_case(i, 0);
				printf("test-str=NULL, exp=NULL, got non-NULL\n");
				free_split(res);
			}
		}
		else if (expected[i][0] == NULL)
		{
			if (res != NULL && res[0] == NULL)
				print_test_case(i, 1);
			else
			{
				print_test_case(i, 0);
				printf("test-str=\"%s\", delim='%c' ", inputs[i], delims[i]);
				print_split_array("exp", expected[i]);
				print_split_array("res", (const char *const *)res);
			}
			free_split(res);
		}
		else if (compare_split(res, expected[i]))
		{
			print_test_case(i, 1);
			free_split(res);
		}
		else
		{
			print_test_case(i, 0);
			printf("test-str=\"%s\", delim='%c' ", inputs[i], delims[i]);
			print_split_array("exp", expected[i]);
			print_split_array("res", (const char *const *)res);
			free_split(res);
		}
		i++;
	}
	printf("\n");
}

int	main(void)
{
	test_split();
	return (0);
}
