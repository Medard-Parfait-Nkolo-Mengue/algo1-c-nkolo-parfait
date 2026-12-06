/*
 * Exercice 06 : Facture d'electricite
 * Auteur : Nkolo Mengue
 * Formation : OpenMind Academy - Fiche individuelle de C no 1
 * Description : calcule une facture a tarif par tranches plus une redevance fixe.
 */

#include <stdio.h>

#define TRANCHE_1_MAX 110
#define TRANCHE_2_MAX 400
#define PRIX_TRANCHE_1 50
#define PRIX_TRANCHE_2 80
#define PRIX_TRANCHE_3 100
#define REDEVANCE_FIXE 1500

int main(void)
{
    double kwh;
    double montant;

    printf("Consommation (kWh) : ");
    if (scanf("%lf", &kwh) != 1)
    {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }
    if (kwh < 0)
    {
        printf("Erreur : la consommation ne peut pas etre negative.\n");
        return 1;
    }
    if (kwh <= TRANCHE_1_MAX)
    {
        montant = kwh * PRIX_TRANCHE_1;
    }
    else if (kwh <= TRANCHE_2_MAX)
    {
        montant = TRANCHE_1_MAX * PRIX_TRANCHE_1 + (kwh - TRANCHE_1_MAX) * PRIX_TRANCHE_2;
    }
    else
    {
        montant = TRANCHE_1_MAX * PRIX_TRANCHE_1 + (TRANCHE_2_MAX - TRANCHE_1_MAX) * PRIX_TRANCHE_2 + (kwh - TRANCHE_2_MAX) * PRIX_TRANCHE_3;
    }
    montant += REDEVANCE_FIXE;
    printf("Montant de la facture : %.2lf FCFA\n", montant);
    return 0;
}
