/*
 * Exercice 05 : Note et mention
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : attribue une mention a partir d'une note sur 20.
 */

#include <stdio.h>

#define NOTE_MAX 20
#define SEUIL_PASSABLE 10
#define SEUIL_ASSEZ_BIEN 12
#define SEUIL_BIEN 14
#define SEUIL_TRES_BIEN 16

int main(void)
{
    double note;
    char *mention;

    printf("Note : ");
    if (scanf("%lf", &note) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (note < 0 || note > NOTE_MAX)
    {
        printf("Erreur : la note doit etre comprise entre 0 et %d.\n", NOTE_MAX);
        return 1;
    }
    if (note < SEUIL_PASSABLE)
    {
        mention = "Insuffisant";
    }
    else if (note < SEUIL_ASSEZ_BIEN)
    {
        mention = "Passable";
    }
    else if (note < SEUIL_BIEN)
    {
        mention = "Assez bien";
    }
    else if (note < SEUIL_TRES_BIEN)
    {
        mention = "Bien";
    }
    else
    {
        mention = "Tres bien";
    }
    printf("Mention : %s\n", mention);
    return 0;
}
