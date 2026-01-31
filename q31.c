// Compare two pointers.
#include <stdio.h>
int main() {
    int a=10, b=20;
    int *p=&a, *q=&b;
    if(p==q)
        printf("Same");
    else
        printf("Different");
    return 0;
}
