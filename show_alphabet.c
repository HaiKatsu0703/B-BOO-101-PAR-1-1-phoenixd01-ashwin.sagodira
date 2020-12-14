/*
** EPITECH PROJECT, 2020
** show_alphabet
** File description:
** show_alphabet
*/

int show_alphabet(void)
{
    int z = 97;

    for (int i = 0; i < 26; i++) {
        my_putchar(z);
        z++;
    }
    return 0;
}