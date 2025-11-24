/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   03_strcrash_test.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgix <bgix@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 17:40:40 by bgix              #+#    #+#             */
/*   Updated: 2025/11/24 17:42:08 by bgix             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../tests.h"
#include "../libunit.h"


int	strlen_crash_test(char *text)
{
	int p = fork();
	int i;
	
	if (p == 0)
		exit(ft_strlen(text));
	else
		{
			wait(&i);
			return (i);
		}
}