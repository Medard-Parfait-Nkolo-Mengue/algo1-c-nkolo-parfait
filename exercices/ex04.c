/*
 * Exercice 04 : Age et categorie
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : affiche l'age, la categorie d'age et majeur/mineur a partir de l'annee de naissance.
 */

#include <stdio.h>

#define AGE_ADOLESCENT 12
#define AGE_ADULTE 18
#define AGE_SENIOR 60

int main(void)
{
    int naissance;
    int annee_courante;
    int age;
    const char *categorie;

    printf("Annee de naissance : ");
    if (scanf("%d", &naissance) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    printf("Annee en cours : ");
    if (scanf("%d", &annee_courante) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (naissance > annee_courante)
    {
        printf("Erreur : l'annee de naissance depasse l'annee en cours.\n");
        return 1;
    }
    age = annee_courante - naissance;
    if (age < AGE_ADOLESCENT)
    {
        categorie = "enfant";
    }
    else if (age < AGE_ADULTE)
    {
        categorie = "adolescent";
    }
    else if (age < AGE_SENIOR)
    {
        categorie = "adulte";
    }
    else
    {
        categorie = "senior";
    }
    printf("Vous avez %d ans : %s, %s.\n", age, categorie,
           (age >= AGE_ADULTE) ? "majeur" : "mineur");
    return 0;
}
