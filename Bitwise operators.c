#include <stdio.h>

int main() {
    int a, b, shift;

    printf("Enter value for a: ");
    scanf("%d", &a);

    printf("Enter value for b: ");
    scanf("%d", &b);

    printf("Enter number of bit positions to shift: ");
    scanf("%d", &shift);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << %d = %d\n", shift, a << shift);
    printf("a >> %d = %d\n", shift, a >> shift);

    return 0;
}
