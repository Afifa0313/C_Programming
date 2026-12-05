#include <stdio.h>

int main() {
    int a = 10;
    int *p;
    p = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)&a);
    printf("Address of a = %p\n", (void*)p);
    printf("Value using pointer = %d\n", *p);

    return 0;
}

Output:
Value of a = 10
Address of a = 0x7ffcef5e3e50
Address of a = 0x7ffcef5e3e50
Value using pointer = 10
