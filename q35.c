// Access array element using pointer.
#include <stdio.h>
int main() {
    int a[3]={7,8,9};
    int *p=a;
    printf("%d", *(p+2));
    return 0;
}
