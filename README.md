# Algo1 en C- NKOLO mengue
Traduction en langage C des exercices de la fiche d’algorithmique n°1.
OpenMind Academy- Promotion 2026-2027- Instructeur : M. Divad

## Compilation
- `make` - compile tous les exercices
- `make ex07` - compile uniquement l’exercice 7
- `make clean` - supprime les executables


Sous Windows avec MinGW, utilisez mingw32-make a la place de make.

## Execution
- `./bin/ex07`  - (Git Bash)
- `.\bin\ex07` - (Powershell)

## Avancement
| N° | Exercice | Etat | lot |
|---|---|----|---|
| 01 | place dans le car | termine | 1 |
| 02 | la meilleure offre | termine | 1 |
| 03 | retrait mobile money | termine | 1 |
| 04 | age et categorie | termine | 1 |
| 05 | Note et mention | termine | 1 |
| 06 | facture d'electricite | termine | 1 |
| 07 | annee bissextile | termine | 1 |
| 08 | | | |

## Difficultes rencontrees
| probleme |  solution |
|--|--|
| Au niveau du scanf, entrer une valeur qui n'est pas du type scanne, le programme tourne en boucle infini | verifier le retour du scanf (```0``` ou ```1```) et retourner 1 si le scan se produit mal |
| les reels s'affichent avec plusieurs chiffrees apres la virgule, meme si ce ne sont que des zeros | ajouter %.2 pour limiter a 2 decimals apres la vigule |
| l'affectation d'une chaine a la variable se termine avec une erreur `must be a modifiable lvalue` dans l'exercice 5 | utiliser un pointeur vers caractere comme  chaine plutot que d'un tableau de caracteres ou utilise strcpy de la bibliotheque string.h  |

## Auteur
Nkolo Parfait - @Medard-Parfait-Nkolo-Mengue
