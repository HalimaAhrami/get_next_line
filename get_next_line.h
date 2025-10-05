/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: h-el-ahr <h-el-ahr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 16:58:55 by h-el-ahr          #+#    #+#             */
/*   Updated: 2024/12/18 13:53:00 by h-el-ahr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

char	*get_next_line(int fd);
ssize_t	ft_find_newline(char *s);
char	*ft_substr(char *s, ssize_t start, ssize_t len);
char	*ft_strjoin(char *s1, char *s2);
ssize_t	ft_strlen(char *s);
char	*ft_strdup(char *s);
char	*ft_line(char **s);

#endif
