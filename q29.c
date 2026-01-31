// Swap first and last elements
#include <stdio.h>
int main() {
    int a[5]={10,20,30,40,50}, t;
    t=a[0]; a[0]=a[4]; a[4]=t;
    for(int i=0;i<5;i++)
        printf("%d ", a[i]);
    return 0;
}
