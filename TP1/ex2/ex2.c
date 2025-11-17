#include <stdio.h>
int main() {
    
    int N;
    printf("Enter N: ");
    scanf("%d", &N);
    int T[N];
    
    //methode for loop
    
    /*
    
    for(int i = 0; i < N; i++) {
        printf("donner T[%d]: ", i+1);
        scanf("%d", &T[i]);
    }

    int somme = 0,produit = 1;
    for(int i = 0; i < N; i++) {
        somme += T[i];
        produit *= T[i];
    }
    printf("somme = %d\n", somme);
    printf("produit = %d\n", produit);
    printf("moyenne = %.3f\n", (float)somme/N);

    */

    //methode while loop
    
    /**/
    
    int i = 0;
    while(i < N) {
        printf("donner T[%d]: ", i+1);
        scanf("%d", &T[i]);
        i++;
    }

    int somme = 0,produit = 1;
    i = 0;
    while(i < N) {
        somme += T[i];
        produit *= T[i];
        i++;
    }
    printf("somme = %d\n", somme);
    printf("produit = %d\n", produit);
    printf("moyenne = %.3f\n", (float)somme/N);

    /**/

    //methode do while loop
    
    /*

    int i = 0;
    do {
        printf("donner T[%d]: ", i+1);
        scanf("%d", &T[i]);
        i++;
    } while(i < N);

    int somme = 0,produit = 1;
    i = 0;
    do {
        somme += T[i];
        produit *= T[i];
        i++;
    } while(i < N);
    printf("somme = %d\n", somme);
    printf("produit = %d\n", produit);
    printf("moyenne = %.3f\n", (float)somme/N);

    */

    return 0;
}