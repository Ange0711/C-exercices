#include <stdio.h>
#include <stdlib.h>
#define NUM_LIVRE 100

typedef struct
{
    int ISBN;
    char Titre[50];
    char Auteur[50];
    int Annee;

}Livre;

int main ()
{
    Livre livres[NUM_LIVRE];
    int livre_count = 0;
    int choix;

    do
    {
        printf("Bienvenu a la bibliotheque\n");
        printf("1.Ajouter un livre\n");
        printf("2.Afficher tous les livres\n");
        printf("3.Rechercher par isbn\n");
        printf("4.Quitter\n");
        printf("Choisissez une option: ");
        scanf("%d",&choix);
        switch (choix)
        {
        case 1:
            Ajouter_livre (livres,  &livre_count);
            break;
        case 2:
            Afficher_livres (livres, livre_count);
            break;
        case 3:
            Rechercher_Par_isbn ();
            break;
        case 4:
            printf("Quitter\n");
        default:
            printf("Choix invalide\n");
            printf("Veuillez choisir entre 1 et 4: ");
            scanf("%d",&choix);
        }
    } while (choix!= 4);
}

void Ajouter_livre (Livre tabs[], int *count)
{
   if (*count > NUM_LIVRE )
   {
       printf("Nombre limite atteinte\n");
       return;
   }
   printf("Entrer l'isbn: ");
   scanf("%d",&tabs[*count].ISBN);
   printf("Entrer le titre du livre: ");
   scanf("%s",&tabs[*count].Titre);
   printf("Entrer le nom de l'auteur du livre: ");
   scanf("%s",&tabs[*count].Auteur);

   do
   {
      printf("Entrer l'annee de publication du livre: ");
      scanf("%d",&tabs[*count].Annee);
      if (tabs[*count].Annee < 1900 || tabs[*count].Annee > 2025)
      {
          printf("Erreur, entrer une date de publication entre 1900 et 2026\n");
      }
   }while (tabs[*count].Annee < 1900 || tabs[*count].Annee > 2025);

   printf("Livre ajoute avec succes !\n");

   (*count)++;
}

void Afficher_livres (Livre tabs [], int count)
{
    if (count == 0)
    {
        printf("Aucun livre enregistre\n");
        return;
    }
    for (int i = 0; i < count; i++)
    {
        printf("ISBN: %d, Titre: %s, Auteur: %s, Annee: %d" ,  tabs[i].ISBN, tabs[i].Titre, tabs[i].Auteur, tabs[i].Annee\n);
    }
}

void Rechercher_Par_isbn (Livre tabs [], int count, int numisbn)
{
    Livre book;
    printf("Entrer l'isbn a rechercher: ");
    scanf("%d",&numisbn);
    for (int i = 0; i < count; i++) {
        if (tabs[i].ISBN == numisbn)
        {
            printf("Livre trouve\n");
            printf("numisbn: %d\n, Titre: %s\n, Auteur: %s\n, Annee: %d\n", book.ISBN, book.Titre, book.Auteur, book.Annee);
        } else
        {
            printf ("Livre non trouve\n");
        }
    }
}




























