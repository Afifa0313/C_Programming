#include <stdio.h>

int main() {
    int a[6] = {45, 12, 30, 8, 25, 16};
    int i, j, temp;

    printf("Before sorting :");
    for (i = 0; i < 6; i++) {
        printf("%d ", a[i]);
    }

    for (i = 0; i < 6 - 1; i++) {
        for (j = 0; j < 6 - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nAfter Sorting:");
    for (i = 0; i < 6; i++) {
        printf(" %d", a[i]);
    }

    return 0;
}
