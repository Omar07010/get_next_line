/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:59:45 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/11/21 09:43:09 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 2001
# endif

void	*free_container(char **container);
int		ft_strlen(char *str);
int		is_new_line(char *str);
char	*join(char *str1, char *str2, int size);

char	*print_line(char **container);
char	*read_line(int fd, char **container);
char	*get_next_line(int fd);

#endif
