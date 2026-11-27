/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 09:16:04 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/11/20 09:16:06 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

# include <stdlib.h>
# include <unistd.h>

void	*free_container(char **container);
int		ft_strlen(char *str);
int		is_new_line(char *str);
char	*join(char *str1, char *str2, int size);

char	*print_line(char **container);
char	*read_line(int fd, char **container);
char	*get_next_line(int fd);

#endif
