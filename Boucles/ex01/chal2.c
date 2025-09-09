/*
Challenge 2 : Calculateur de Factorielle
Créez un programme qui calcule et affiche la factorielle d'un nombre entier positif.
Définition : La factorielle de n (notée n!) est le produit de tous les entiers de 1 à n.
Formule : n! = 1 × 2 × 3 × ... × n
Exemple : 5! = 1 × 2 × 3 × 4 × 5 = 120
Note : Gérer le cas particulier où 0! = 1
Objectif : Utiliser une boucle pour des calculs cumulatifs (produit).*/
#include <stdio.h>

void  facto(int n)
{
    int i = 1;
    int total = n ;
    while (i < n)
    {
        total = total * i;
        i++;
    }
    printf("%d" ,total);
}

int main()
{
    int n;
    printf("Enter Num :");
    scanf("%d", &n);
    facto(n);
    
    
}