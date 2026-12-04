/* Mon premier programme : affiche un message */
#include <stdio.h>          // Colle toutes les declaration de stdio.h (dont printf)

#define MESSAGE "Hello\n"   // Le preprocesseur va remplacer tout les MESSAGE du code par ce texte

int main (void) {           // Programme principal
    printf(MESSAGE);        // Affichage du message
    return 0;               // le code 0 veut dire que tout s'est bien passe
}