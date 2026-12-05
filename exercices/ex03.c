/*
 * Exercice 03 : Retrait Mobile Money
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : calcule les frais (2 %) d'un retrait et le nouveau solde.
 */

#include <stdio.h>

#define TAUX_FRAIS 0.02

int main(void)
{
    double solde;
    double montant;
    double frais;
    double total;

    printf("Solde : ");
    if (scanf("%.2lf", &solde) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    printf("Montant a retirer : ");
    if (scanf("%.2lf", &montant) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (montant <= 0)
    {
        printf("Montant refuse : il doit etre strictement positif.\n");
        return 1;
    }
    frais = montant * TAUX_FRAIS;
    total = montant + frais;
    if (total <= solde)
    {
        printf("Frais : %.2lf FCFA\n", frais);
        printf("Nouveau solde : %.2lf FCFA\n", solde - total);
    }
    else
    {
        printf("Solde insuffisant\n");
        printf("Il manque %.2lf FCFA\n", total - solde);
    }
    return 0;
}
