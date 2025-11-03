/*
** EPITECH PROJECT, 2024
** Day04
** File description:
** Task03
*/

int my_strlen(char *str)
{
    char *str_end = str;

    for (; *str_end; ++str_end);
    return (str_end - str);
}
