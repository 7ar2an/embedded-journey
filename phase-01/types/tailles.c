#include <stdio.h>

int main (void) {

    // Exercie 1

    // Taille du type char - 1 byte
    printf("char : %zu octets\n", sizeof(char));

    // Taille du type short - 2 bytes
    printf("short : %zu octets\n", sizeof(short));

    // Taille du type int - 4 bytes
    printf("int : %zu octets\n", sizeof(int));

    // Taille du type long - 8 bytes
    printf("long : %zu octets\n", sizeof(long));

    // Taille du type long long
    printf("long long : %zu octets\n", sizeof(long long));

    // Taille du type float - 4 bytes
    printf("float : %zu octets\n", sizeof(float));

    // Taille du type double - 8 bytes
    printf("double : %zu octets\n", sizeof(double));

    // Exercie 2

    int toAffectValue;
    toAffectValue = 5;

    int toMultiply = 4;
    toMultiply *= 2;

    printf("Variable declarer sans valeur = %d\n", toAffectValue);
    printf("Variable multiplier = %d\n", toMultiply);

    return 0;
}