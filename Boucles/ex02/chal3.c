/*
Challenge 3 : Sommateur de Nombres Naturels
Développez un programme qui calcule la somme des n premiers nombres naturels.
Formule mathématique : Somme = 1 + 2 + 3 + ... + n
Exemple : Pour n = 4 → Somme = 1 + 2 + 3 + 4 = 10*/
#include <stdio.h>



int main()
{
    int n;
    printf("Enter Num :");
    scanf("%d", &n);
    int i,j ;
    for (i = 1; i <= n; i++)
        j = j + i;
    printf("%d", j);
    
    
}