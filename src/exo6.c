#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int heure, minute, seconde;
    printf("Entrez l'heure au format HH:MM:SS : ");
    scanf("%d:%d:%d", &heure, &minute, &seconde);

    printf("%d heure(s) \n%d minute(s) \n%d seconde(s)\n", heure, minute, seconde);

    exit(EXIT_SUCCESS);
}
