#include <stdio.h>
#include <stdlib.h>

int main ()
{
    FILE * fe  = fopen("input.txt","w");
    FILE * fs  = fopen("output.txt","r");
        if ( fe == NULL || fs == NULL)
{
    printf("Erreur lors de l'ouverture du fichier\n");
    return;
}
    fprintf(fe,"La programmation en c est passionnante\n");
    fprintf(fe,"Coder c'est apprendre !\n");
    fclose(fe);
 int dec = 4;
 dec = dec % 26;
 char c;

 FILE * fee = fopen("output.txt","r");
 while ((c = fgetc (fee))!= EOF)
 {
    printf("Document transcrit avec succes\n");
 }
    fputc (c,fs);

 fclose (fee);

}
