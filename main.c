// Вариант №2
#include "myarrfunc.h"
#include <stdio.h>

int main()
{
    char func; int god[CHLEN] = {0}; double sum = 0;
    int pet = 0, goat, liza, moggrushina, chetch = 0;
    do
    {
        printf("\n\n\na Задать размер массива\n");
        printf("b Заполнить массив\n");
        printf("c Представление массива (значения, адреса)\n");
        printf("d Вычисление суммы элементов в заданном диапазоне индексов k-m\n");
        printf("e Определение индексов элементов массива, находящихся в заданном диапазоне значений k-m\n");
        printf("f Вычисление индексов элементов, значения которых выше среднего значения массива\n");
        printf("g Выход\n");
        printf("Выберите пункт: \n");
        if (scanf(" %c", &func) != 1)
        {
            break;
        }
        switch (func)
        {
        case 'a':
            printf("Задай размер массива\n");
            scanf(" %d", &goat);
            main1(&pet, goat);
            break;
        case 'b':
            printf("Заполни массив\n");
            main2(god, pet);
            break;
        case 'c':
            main3(god, pet);
            break;
        case 'd':
            printf("Напиши индексы k и m:\n");
            scanf(" %d %d", &liza, &moggrushina);
            int kick_buttovski = ilya_muromec(god, pet, liza, moggrushina);
            printf("%d\n", kick_buttovski);
            break;
        case 'e':
            printf("Элементы:\n");
            scanf(" %d %d", &liza, &moggrushina);
            lyntik(god, goat, liza, moggrushina);
            break;
        case 'f':
            for(int k = 0; k < goat; k++)
            {
                chetch++;
                sum += god[k];
            }
            sum = sum / chetch;
            chetch = 0;
            master_pro_ultra_gamer_egor_parovozik(god, goat, sum);
            break;
        default:
            break;
        }
    } while (func != 'g');
    return 0;
}
