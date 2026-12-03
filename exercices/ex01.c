/*
 * Exercice 01 : Place dans le car
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : indique si une place de car (1 a 70) est cote fenetre ou couloir.
 */

#include <stdio.h>

#define NB_PLACES 70

int main(void)
{
    int place;

    printf("Numero de place : ");
    if (scanf("%d", &place) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (place < 1 || place > NB_PLACES)
    {
        printf("Place inexistante\n");
    }
    else if (place % 2 == 1)
    {
        printf("Place %d : cote fenetre\n", place);
    }
    else
    {
        printf("Place %d : cote couloir\n", place);
    }
    return 0;
}
