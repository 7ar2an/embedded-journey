#include <stdio.h>

int main (void) {

    // Exercice 1
    printf("17 / 5 = %d\n", 17 / 5);        // 3
    printf("17 %% 5 = %d\n", 17 % 5);       // 2
    printf("17 / 5.0 = %f\n", 17 / 5.0);   // 3.4
    printf("-17 / 5 = %d\n", -17 / 5);      // -3
    printf("-17 %% 5 = %d\n", -17 % 5);     // -2

    // Exercice 2
    int a = -17;
    int b = 5;
    printf("\n(a / b) * b + a %% b = %d\n", (a / b) * b + a % b); // a + -2 = a - 2 = -17 (car la division dans la parenthese ne garde pas les decimale) 
    printf("a = %d\n", a);                                        // -17

    // Exercice 3
    int total = 7;
    int n = 2;                              
    double moy = total / n;             // le calcul se fait avec des int avant d'etre enregistrer dans moy donc on va perdre les decimales
    printf("\nmoy = %.2f\n", moy);
    total = 7;
    double n_reel = 2;
    moy = total / n_reel;             // le calcul se fait avec au moins un double avant d'etre enregistrer dans moy donc on ne va pas perdre les decimales
    printf("moy = %.2f\n", moy);

    // Exercice 4
    printf("\n2 + 3 * 4 %% 5 = %d\n", 2 + 3 * 4 % 5);       // 4
    printf("(2 + 3) * 4 %% 5 = %d \n", (2 + 3) * 4 % 5);    // 0 car le dernier operateur traite est modulo , il n'affiche que le reste de la divison de 20 / 5 donc 0

    // Exercic 5
    int diviseur = 0;
    printf("Réel : %f\n", 10.0 / 0.0);
    printf("Entier : %d\n", 10 / diviseur);

    return 0;
}