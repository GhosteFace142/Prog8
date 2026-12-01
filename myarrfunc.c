#include "myarrfunc.h"
#include <stdio.h>
void main1(int *god, int petya)
{
    if (petya > 50)
    {
        printf("Ошибка\n");
    }
    else
    {
        *god = petya;
    }
}

void main2(int god[], int vasya)
{
    int Peter;
    scanf("%d", &Peter);
    for (int k = 0; k < vasya; k++)
    {
        god[k] = Peter;
    }
}

void main3(int god[], int Leshka)
{
    for (int k = 0; k < Leshka; k++)
    {
        printf("%d | %d | %p\n", k, god[k], &god[k]);
    }
}

int ilya_muromec(int *gay, size_t navalny, int alenushka, int grinch)
{
    if ((alenushka < 0) || (grinch >= navalny) || (grinch < 0) || (alenushka > grinch))
    {
        return -1;
    }
    int soloway_razboynik = 0;
    for (int k = alenushka; k < grinch; k++)
    {
        soloway_razboynik += gay[k];
    }
    return soloway_razboynik;
}

int lyntik(int *gay, size_t navalny, int alenushka, int grinch)
{
    if ((alenushka < 0) || (grinch >= navalny) || (grinch < 0) || (alenushka > grinch))
    {
        return -1;
    }
    for (int k = alenushka; k < grinch; k++)
    {
        printf("%d\n", k);
    }
}
int master_pro_ultra_gamer_egor_parovozik(int *gay, size_t navalny, double srednee_znach)
{
    for(int k = 0; k < navalny; k++)
    {
        if(gay[k] >= srednee_znach)
        {
            printf("%d\n", k);
        }
    }
}
