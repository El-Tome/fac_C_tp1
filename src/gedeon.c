#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n, somme, i;

    if (argc != 2) {
        printf("Usage: %s <nombre>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    n = atoi(argv[1]);
    somme = 0;

    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            somme += i;
        }
    }

    if (somme == n) {
        printf("%d est un nombre parfait\n", n);
    } else {
        printf("%d n'est pas un nombre parfait\n", n);
    }
    exit(EXIT_SUCCESS);

}
