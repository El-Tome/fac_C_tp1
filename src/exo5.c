#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a;
    printf("Entrez un nombre entier : ");
    scanf("%d", &a);

    printf("votre valeur en x3 est %d\n", a*3);
    exit(EXIT_SUCCESS);
}
