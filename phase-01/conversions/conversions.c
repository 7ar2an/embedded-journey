#include <stdio.h>

int main(void) {

    // Exercice 1
    int x = (int)7.9;
    int y = (int)-7.9;

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    // Exercice 2
    int total = 7;
    int n = 2;

    printf("\nmoy = %.2f\n", (double)total / n);
    printf("moy = %.2f\n", (double)(total / n));

    // Exercice 3
    int i = 10;
    int a = i--;
    int b = --i;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("\ni = %d\n", i);

    // Exercice 4 
    int adc = 0;
    printf("\nTension avec bug = %f V\n", adc / 4095 * 3.3);
    printf("Tension sans bug = %.3f V\n", (double)adc / 4095 * 3.3);

    adc = 2048;
    printf("Tension avec bug = %f V\n", adc / 4095 * 3.3);
    printf("Tension sans bug = %.3f V\n", (double)adc / 4095 * 3.3);

    adc = 4095;
    printf("Tension avec bug = %f V\n", adc / 4095 * 3.3);
    printf("Tension sans bug = %.3f V\n", (double)adc / 4095 * 3.3);

    // Exercice 5
    int x_5 = 10;
    x_5 += 5;
    x_5 *= 2;
    x_5 -= 6;
    x_5 /= 4;
    x_5 %= 3;

    printf("\nResultat final de x = %d\n", x_5);

    return 0;
}