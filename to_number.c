/*
** EPITECH PROJECT, 2020
** show_number
** File description:
** show_number
*/

#include "my.h"
#include <stdlib.h>

int to_number(char const *str)
{
    int j = 0;
    int i = 0;
    int z = 0;

    for (i = 0; str[i] < '0' || str[i] > '9'; i++) {
    }
    if (str[i - 1] == '-') 
        my_putchar(str[i - 1]);
    for (i; str[i] >= '0' && str[i] <= '9'; i++) {
        j++;
    }
    z = i;
    if (j < 10) {
        for (i -= j; i != z; i++)
            my_putchar(str[i]);
    }
    else
        my_putchar('0');
    my_putchar('\n');
}

int main()
{
    to_number("+---+--++---+---+---+-42");
}