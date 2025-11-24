/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgix <bgix@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:48:07 by bgix              #+#    #+#             */
/*   Updated: 2025/11/24 17:44:52 by bgix             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEST_H
# define TEST_H
# include "libunit.h"

void ft_strlen_test(void);
void ft_isascii_test(void);
int	strlen_basic_test(char *text, size_t len);
size_t	ft_strlen(char *text);
int	strlen_nullchar_test(char *text, size_t len);
int	strlen_crash_test(char *text);

#endif