// Swap two numbers using pointers.
#include <stdio.h>
int main() {
    int a=5, b=10, temp;
    int *p=&a, *q=&b;
    temp=*p;
    *p=*q;
    *q=temp;
    printf("a=%d b=%d", a, b);
    return 0;
}
