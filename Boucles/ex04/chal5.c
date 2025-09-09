/*
Challenge 5 : Calculateur de Puissance (Sans Fonction
Pow)
Développez un programme qui calcule une puissance en utilisant uniquement des boucles.
Paramètres d'entrée :
● Base (nombre à élever)
● Exposant (puissance à appliquer)
Méthode : Multiplication répétée → base × base × ... × base (exposant fois)
Exemple : 3⁴ = 3 × 3 × 3 × 3 = 81
Cas particuliers à gérer :
● Exposant = 0 → Résultat = 1
● Exposant négatif (optionnel)
Objectif : Implémenter des algorithmes mathématiques avec des boucles.
*/
#include <stdio.h>


int powe(int n , int power )
{
    int total  = n;
    int i = 1;
    if (power == 0)
    {
        return 1;
        
    }
    if (power < 0 )
    {
        return 0;
    }
    while (power > i)
    {
        total  = total * n;
        power--;
    }
    return total;
}
int main()
{
   int n;
   int power;
    printf("Enter Num :");
    scanf("%d", &n);
     printf("Enter power :");
    scanf("%d", &power);
    printf("%d", powe(n, power)) ;
}