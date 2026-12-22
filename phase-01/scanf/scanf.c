#include <stdio.h>

int main (void) {

    // Exercice 1
    /*int entier;
    printf("Veuillez saisir un entier : ");
    
    int lus = scanf("%d", &entier);
    printf("\nValeur renvoyer par scanf : %d\n", lus);

    if (lus == 1) {
        printf("Votre entier doublee = %d\n", entier * 2);
        return 0;
    } else {
        printf("Entrée invalide.\n");
        return 1; 
    }*/

    // Exercice 2
    /*double temperature;
    printf("Veuillez saisir une temperature : "); // Exercice 3 : retirer & pour voir le resultat
    int lus = scanf("%lf", temperature);

    if (lus == 1) {
        printf("\nLa temperature entrer = %.2f\n", temperature);
    }else {
        printf("Entrée invalide.\n");
        return 1; 
    }*/

    // Exercice 4
    int a = 0;
    int b = 0;

    printf("Veuillez saisir 2 entiers : ");
    int lus = scanf("%d %d", &a, &b);

    if (lus >= 1) {
        printf("\nA = %d\n", a);
        printf("\nB = %d\n", b);
        printf("\nValeur de retour de scanf = %d\n", lus);
    } else {
        printf("Entrée invalide.\n");
        return 1; 
    }
}