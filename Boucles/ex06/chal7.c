#include <stdio.h>


void ptr(int n )
{
    int j = 0;
    while (n > 9 )
    {
        ptr(n / 10);
        j++;
    }
    char c[j];
    j = 0;
    while ( c[j])
    {
        /* code */
    }
    
    
    

}
int main()
{
    int demanede;
    printf("Enter Num : ");
    scanf("%d", &demanede);
    ptr(demanede);
        
}