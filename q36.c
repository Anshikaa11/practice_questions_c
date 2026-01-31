// Find sum of array using pointer increment.
#include <stdio.h>
int main() {
    int a[3]={2,4,6}, sum=0;
    int *p=a;
    while(p <= a+2)
        sum += *p++;
    printf("Sum = %d", sum);
    return 0;
}
