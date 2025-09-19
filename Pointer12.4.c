#include <stdio.h>

int main() {
    int a = 10;
    int *p;
    p = &a;

    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", (void*)&a);
    printf("Value of p (address of a): %p\n", (void*)p);
    printf("Value pointed by p: %d\n", *p);

    *p = 20;
    printf("New value of a after modification: %d\n", a);

    return 0;
}

