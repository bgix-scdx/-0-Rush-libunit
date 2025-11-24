/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   00_launcher.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgix <bgix@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:53:48 by bgix              #+#    #+#             */
/*   Updated: 2025/11/24 18:02:53 by bgix             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../tests.h"
#include "../libunit.h"
#include <unistd.h> 
#include <string.h>
#include <stdbool.h>

size_t	ft_strlen(char *text)
{
	int i;
	i = 0;

	while (text[i])
		i++;
	return(i);
}

void	print(char *text)
{
	write(1, text, ft_strlen(text));
}

int check(int result, char *test, char *name, bool must_crash)
{
	print(name);
	print(" | ");
	print(test);
	if (WIFSIGNALED(result) && must_crash == false)
	{
		print(": SEGFAULT\n");
		return (0);
	}
	else if (WEXITSTATUS(result) == 1 || (WIFSIGNALED(result) && must_crash == true))
	{
		print(": OK\n");
		return (1);
	}
	else
	{
		print(": KO\n");
		return (0);
	}
}

void	ft_strlen_test(void)
{
	char *text;
	int	count;

	count = 0;
	text = "Basic";
	check(strlen_basic_test(text, 5), "basic", "[strlen]", false);
	check(strlen_nullchar_test("", 0), "null text", "[strlen]", false);
	check(strlen_crash_test(NULL), "crash", "[strlen]", true);
}
