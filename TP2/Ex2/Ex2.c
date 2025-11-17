#include <stdio.h>

#define NMAX 100

int main(){
    int tab[NMAX];
    int n,x;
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
    //calcul moyenne
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += tab[i];
    }
    float moyenne = (float)sum / n;
    printf("The average is: %.2f\n", moyenne);


    //chercher si x appartient au tableau
    printf("Enter a number to search in the array: ");
    scanf("%d", &x);
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (tab[i] == x) {
            found = 1;
            break;
        }
    }
    if (found) {
        printf("%d is found in the array.\n", x);
    } else {
        printf("%d is not found in the array.\n", x);
    }

    //trier ce tableau par ordre croissant (tri a bulle)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tab[j] > tab[j + 1]) {
                int temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
    printf("The sorted array is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");

    return 0;
}