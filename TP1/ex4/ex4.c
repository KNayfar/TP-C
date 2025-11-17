#include <stdio.h>

int main() {
    int num, den, quotient = 0, reste;
    printf("Donner le numerateur : ");
    scanf("%d", &num);
    do {
        printf("Donner le denominateur : ");
        scanf("%d", &den);
    } while(den <= 0);

    reste = num;
    while(reste >= den) {
        reste -= den;
        quotient++;
    }

    printf("%d est divise par %d est %d reste %d\n", num, den, quotient, reste);
    return 0;
}