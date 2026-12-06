/*
 * Exercice 07 : Annee bissextile
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : indique si une annee est bissextile et affiche le nombre de jours de fevrier.
 */

#include <stdio.h>

#define JOURS_FEVRIER 28

int main(void)
{
    int annee;
    int bissextile = 0 ;

    printf("Annee : ");
    if (scanf("%d", &annee) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if ((annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0)){
        bissextile = 1;
    }
    if (bissextile)
    {
        printf("%d est bissextile : fevrier compte %d jours.\n", annee, JOURS_FEVRIER + 1);
    }
    else
    {
        printf("%d n'est pas bissextile : fevrier compte %d jours.\n", annee, JOURS_FEVRIER);
    }
    return 0;
}
