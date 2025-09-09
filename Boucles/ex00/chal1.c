/*
Challenge 1 : Générateur de Table de Multiplication
Développez un programme qui affiche la table de multiplication complète d'un nombre choisi
par l'utilisateur.
Fonctionnalité : Saisir un nombre et afficher ses multiples de 1 à 10.
Exemple d'affichage pour le nombre 4 :*/
#include<stdio.h>




int main()
{
    int i;
    int Num;
    printf("Enter Num :");
    scanf("%d", &Num);
    
    for(i = 1; i <= 10; i++)
    {
        int total = Num * i;
        printf("%d mult %d = %d \n", Num , i , total);
    }

}