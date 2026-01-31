// Modify array element using pointer.
#include <stdio.h>
int main() {
    int a[3]={1,2,3};
    int *p=a;
    *(p+1) = 20;
    for(int i=0;i<3;i++)
        printf("%d ", a[i]);
    return 0;
}
