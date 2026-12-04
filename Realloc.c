#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p, *temp;
    p = malloc(2 * sizeof(int));

    if (p == NULL) {
        return 1;
    }

    p[0] = 10;
    p[1] = 20;

    temp = realloc(p, 3 * sizeof(int));
    if (temp == NULL) {
        free(p);
        return 1;
    }

    p = temp;
    p[2] = 30;

    printf("%d %d %d", p[0], p[1], p[2]);
    free(p);

    return 0;
}
