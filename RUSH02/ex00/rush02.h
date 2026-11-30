/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:20:58 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:20:59 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H

int		ft_strlen(char *str);
int		ft_atoi(char *str);
void	number_key(int number, char *key);
int		get_group(char *number, int *position, int size);
int		has_number(char *dict, int number);
int		has_under_1000(char *dict, int number);
int		check_group(char *number, char *dict, int *state);
int		check_number(char *number, char *dict);
int		print_word(char *dict, char *key, char *separator, int *first);
int		print_number_word(char *dict, int number, char *separator, int *first);
int		print_under_1000(char *dict, int number, char *separator, int *first);
int		print_power(char *dict, int power, int *first);
int		has_later_number(char *number, int position, int length);
int		print_group(char *number, char *dict, int *state);
int		print_groups(char *number, char *dict, int *first);
int		dict_load(char *path, char **dict);
void	dict_free(char *dict);
int		dict_line_valid(char *line, int length);
int		dict_valid(char *dict, int length);
char	*ft_grow(char *data, int length, int new_size);
int		read_all(int fd, char **data, int *length, int *capacity);
int		read_file(int fd, char **data, int *length, int *capacity);
int		key_matches(char *dict, int start, int end, char *key);
int		power_matches(char *dict, int start, int end, int power);
int		get_value(char *dict, int *bounds, char **value);
int		entry_key_end(char *dict, int start, int end);
int		find_entry(char *dict, char *key, int power, char **value);
int		dict_find(char *dict, char *key, char **value, int *length);
int		dict_find_power(char *dict, int power, char **value, int *length);
int		convert_and_print(char *number, char *dict);
int		write_text(char *text, int length);
int		is_number(char *number);
int		get_arguments(int argc, char **argv, char **path, char **number);

#endif
