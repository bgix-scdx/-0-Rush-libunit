/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   02_nullchar_test.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgix <bgix@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 17:18:01 by bgix              #+#    #+#             */
/*   Updated: 2025/11/24 17:37:05 by bgix             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../tests.h"
#include "../libunit.h"


int	strlen_nullchar_test(char *text, size_t len)
{
	int p = fork();
	int i;
	
	if (p == 0)
		exit(ft_strlen(text) == len);
	else
		{
			wait(&i);
			return (i);
		}
}