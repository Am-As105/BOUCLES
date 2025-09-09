/*
Challenge 4 : Générateur de Nombres Impairs
Créez un programme qui affiche les n premiers nombres impairs.
Principe : Les nombres impairs forment la séquence 1, 3, 5, 7, 9, 11...
Méthode :
● Approche 1 : Générer 2i - 1 pour i de 1 à n
● Approche 2 : Compter et tester la parité de chaque nombre
Exemple : Pour n = 5 → Affichage : 1, 3, 5, 7, 9
Objectif : Comprendre les patterns mathématiques dans les boucles.
*/
#include <stdio.h>


int main()
{
    int n;
    printf("Enter Num :");
    scanf("%d", &n);
    int i = 0; 
    while ( i <= n + n)
    {
        if (i % 2 != 0 )
        {
            printf("%d ", i); 
        }
       i++;
        
    }
    
    
    
}