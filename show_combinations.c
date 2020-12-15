/*
** EPITECH PROJECT, 2020
** show_combinations
** File description:
** show_combinations
*/

void my_putchar(char c);

int show_combinations(void)
{
    int cent;
    int diz;
    int unit;

    for (cent = 0; cent  <= 9; cent ++)
    {
        for (diz = cent  + 1; diz <= 9; diz++)
        {
            for (unit = diz + 1; unit <= 9;  unit++)
            {
               char  x = cent  + '0';
               my_putchar(x);
               char  y = diz + '0';
                my_putchar(y);
               char z = unit + '0';
               my_putchar(z);
                   if (cent < 7) {
                       my_putchar(',');
                       my_putchar(' ');
                   }
            }
        }
    }
    my_putchar('\n');
}