#include <stdio.h>

int main() {
    
    int n;
    printf("Enter the size of the arrays (between 5 and 20): ");
    scanf("%d", &n);
    while (!(n<=20 && n>=5))
    {
        printf("Invalid input. Please enter a number between 5 and 20: ");
        scanf("%d", &n);
    }

    int t1[n];
    int t2[n];
    int sum[n];

    for (int i = 0; i < n; i++){
        printf("Enter element %d for first array: ", i + 1);
        scanf("%d", &t1[i]);
        printf("Enter element %d for second array: ", i + 1);
        scanf("%d", &t2[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("t1[%d] = %d, t2[%d] = %d\n", i, t1[i], i, t2[i]);
    }
    

    for (int i = 0; i < n; i++){
        sum[i] = t1[i] + t2[i];
    }
    printf("The resulting array is: ");
    for (int i = 0; i < n; i++){
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}