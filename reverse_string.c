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
    int len = my_strlen_rev(str);
    char *tmp = malloc(sizeof(char) * len);

    for (int i = len; i >= 0; i--) {
        tmp[i] = str[i];
        my_putchar(tmp[i]);
    }
    my_putchar('\n');
    return tmp;
}