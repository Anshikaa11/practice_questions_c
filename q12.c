// Length of array.
#include <stdio.h>
int main() {
    int a[]={1,2,3,4,5};
    int len=sizeof(a)/sizeof(a[0]);
    printf("Length=%d",len);
    return 0;
}
