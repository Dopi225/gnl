/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42angouleme.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:42:33 by boadopo           #+#    #+#             */
/*   Updated: 2026/11/03 14:09:13 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif
# ifndef FD_MAX
#  define FD_MAX 1024
# endif
# include <stddef.h>
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <stdio.h>

int		get_rest(int fildes, char **buffer, int n, char *res);
void	ft_putstr(char *str);
int		ft_strlen(char const *str);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strdup(const char *s);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_read_line(char *buffer, int fd);
char	*extract_line(char *buffer);
char	*clean_line(char *buffer);
char	*get_next_line(int fd);
char	*ft_join_free(char *buffer, char *ptr);
char	*ft_sweet_read_line(char *buffer, char *ptr, int fd);

#endif
