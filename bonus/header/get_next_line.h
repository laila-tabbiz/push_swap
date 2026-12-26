/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:42:34 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/26 21:42:37 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <unistd.h>
# include <stdlib.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*fill_buffer(int fd, char *buffer);
char	*extract_line(char *buffer);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*trim_buffer(char *buffer);
char	*get_next_line(int fd);
size_t	ft_strlen(const char *str);
char	*grow_buffer(char *buffer, size_t len, size_t *cap);
size_t	l_count(char *buffer);

#endif