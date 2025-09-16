#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char c1, c2;
    
    c1 = getchar();
    c2 = getchar();
    
    putchar(c2);
    putchar(c1);

    exit(EXIT_SUCCESS);
}
