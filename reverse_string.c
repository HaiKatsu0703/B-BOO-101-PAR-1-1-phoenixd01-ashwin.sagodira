/*
** EPITECH PROJECT, 2020
** reverse_string
** File description:
** reverse_string
*/

#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void my_putchar(char c);

int my_strlen_rev(char const *str)
{
    int z = 0;

    while (str[z] != '\0')
        z++;
    return z;
}

char *reverse_string(char *str)
{
    char a;
    int i = 0;
    int len = my_strlen_rev(str);
    len--;
    while (i < len)
    {
        a = str[i];
        str[i] = str[len];
        str[len] = a;
        i++;
        len--;
    }
    return str;
}