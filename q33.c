// Pointer arithmetic with integer.
#include <stdio.h>
int main() {
    int a=5;
    int *p=&a;
    printf("%d\n", *p);
    *p = *p + 10;
    printf("%d", *p);
    return 0;
}
