#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p;
    p = malloc(sizeof(int));

    if (p == NULL) {
        return 1;
    }

    *p = 100;
    printf("%d\n", *p);

    free(p);
    p = NULL;

    return 0;
}
