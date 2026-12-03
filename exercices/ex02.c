/*
 * Exercice 02 : La meilleure offre
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : compare deux prix et affiche la boutique la moins chere et l'economie.
 */

#include <stdio.h>

int main(void)
{
    double prix_a;
    double prix_b;

    printf("Prix boutique A : ");
    if (scanf("%.2lf", &prix_a) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    printf("Prix boutique B : ");
    if (scanf("%.2lf", &prix_b) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (prix_a < 0 || prix_b < 0)
    {
        printf("Erreur : un prix ne peut pas etre negatif.\n");
        return 1;
    }
    if (prix_a < prix_b)
    {
        printf("La boutique A est moins chere. Vous economisez %.2lf FCFA.\n", prix_b - prix_a);
    }
    else if (prix_b < prix_a)
    {
        printf("La boutique B est moins chere. Vous economisez %.2lf FCFA.\n", prix_a - prix_b);
    }
    else
    {
        printf("Les deux boutiques ont le meme prix.\n");
    }
    return 0;
}
