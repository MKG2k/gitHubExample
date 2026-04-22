#include <stdio.h>

int main() {
    int a, b, wybor;

    printf("Podaj liczbe 1: ");
    scanf("%d", &a);
    printf("Podaj liczbe 2: ");
    scanf("%d", &b);

    printf("1-dodawanie\n2-odejmowanie\n3-mnozenie\n Wybor: ");
    scanf("%d", &wybor);

    switch (wybor) {
        case 1:
            printf("Wynik: %d\n", a + b);
            break;
        case 2:
            printf("Wynik: %d\n", a - b);
            break;
        case 3:
            printf("Wynik mnozenia: %d\n", a * b);
            break;
        default:
            printf("Nieprawidlowy wybor\n");
    }

    return 0;
}