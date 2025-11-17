#include <stdio.h>

#define NMAX 50

int main(){
    int tab[NMAX],Tpos[NMAX],Tneg[NMAX];
    int n;
    printf("Enter the number of elements (max %d): ", NMAX);
    scanf("%d", &n);
    while (n < 1 || n > NMAX) {
        printf("Invalid input. Please enter a number between 1 and %d: ", NMAX);
        scanf("%d", &n);
    }
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &tab[i]);
    }

    //afficher le tabeau
    printf("The array elements are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");

    //separer les positifs et les negatifs
    int posCount = 0, negCount = 0;
    for (int i = 0; i < n; i++) {
        if (tab[i] >= 0) {
            Tpos[posCount++] = tab[i];
        } else {
            Tneg[negCount++] = tab[i];
        }
    }
    printf("Positive elements: ");
    for (int i = 0; i < posCount; i++) {
        printf("%d ", Tpos[i]);
    }
    printf("\nNegative elements: ");
    for (int i = 0; i < negCount; i++) {
        printf("%d ", Tneg[i]);
    }
    printf("\n");
    return 0;
}