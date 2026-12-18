#include <stdio.h>

int main(void) {

    // Exercice 1
    printf("%3s %s %10s\n", "ID", " Temp (C)", "Registre  ");
    printf("%3d %9.2f 0x%08X\n", 1, 21.50, 42);
    printf("%3d %9.2f 0x%08X\n", 2, 3.75, 255);
    printf("%3d %9.2f 0x%08X\n", 12, -10.00, 8000);

    // Exercice 2
    char lettre = 'A';
    printf("%c %d\n", lettre, lettre);
    printf("%c\n", lettre + 1);

    // Exercice 3
    printf("%d\n", 3.5);

    // Exercice 4
    printf("%d, %X, %08X\n", 255, 255, 255);
    printf("Charge 100%%\n");


    return 0;
}