// Sum of two arrays
#include <stdio.h>
int main() {
    int a[3]={1,2,3}, b[3]={4,5,6}, c[3];
    for(int i=0;i<3;i++)
        c[i]=a[i]+b[i];
    for(int i=0;i<3;i++)
        printf("%d ",c[i]);
    return 0;
}
