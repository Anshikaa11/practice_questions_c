// Find sum using pointer only.
#include <stdio.h>
int main() {
    int a[3]={5,10,15}, sum=0;
    int *p=a;
    while(p<=a+2)
        sum+=*p++;
    printf("Sum = %d", sum);
    return 0;
}
