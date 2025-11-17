#include <stdio.h>

int main() {
    int year;
    do{
        printf("Enter your birth date (YYYY): ");
        scanf("%d", &year);
    }while(year < 1900 || year > 2025);
    
    int age = 2025 - (year);
    printf("You are %d years old.\n", age);
    return 0;
}