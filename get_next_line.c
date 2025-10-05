/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: h-el-ahr <h-el-ahr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 16:47:39 by h-el-ahr          #+#    #+#             */
/*   Updated: 2024/12/18 13:52:04 by h-el-ahr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_line(char **s)
{
	char	*line;
	char	*p;
	ssize_t	i;

	i = ft_find_newline(*s);
	if (i >= 0)
	{
		line = ft_substr(*s, 0, i + 1);
		p = ft_substr(*s, i + 1, ft_strlen(*s) - i - 1);
		free(*s);
		*s = p;
	}
	else
	{
		line = ft_substr(*s, 0, ft_strlen(*s));
		free(*s);
		*s = NULL;
	}
	return (line);
}

char	*ft_free(char **line)
{
	free(*line);
	*line = NULL;
	return (NULL);
}

char	*get_next_line(int fd)
{
	static char	*line;
	char		*tmp;
	ssize_t		i;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	tmp = malloc((size_t)BUFFER_SIZE + 1);
	if (!tmp)
		return (NULL);
	while (ft_find_newline(line) == -1)
	{
		i = read(fd, tmp, BUFFER_SIZE);
		if (i <= 0)
			break ;
		tmp[i] = '\0';
		line = ft_strjoin(line, tmp);
		if (!line)
			return (NULL);
	}
	free(tmp);
	if (!line || *line == '\0')
		return (ft_free(&line));
	return (ft_line(&line));
}
