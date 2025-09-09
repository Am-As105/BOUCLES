/*
Challenge 6 : Générateur de Nombres Pairs
Créez un programme qui affiche les n premiers nombres pairs positifs.
Séquence : 2, 4, 6, 8, 10, 12...
Méthode :
● Approche 1 : Générer 2i pour i de 1 à n
● Approche 2 : Incrémenter par 2 à partir de 2
Exemple : Pour n = 4 → Affichage : 2, 4, 6, 8
Objectif : Maîtriser les patterns de génération de séquences.*/
#include <stdio.h>



int main()
{
    int n ;
     printf("Enter Num :");
    scanf("%d", &n);
    int i = 2; 
    while (i <= n + n)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
        i++;  
    }
    
}