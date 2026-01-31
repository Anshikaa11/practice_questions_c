// Copy one array to another using pointer.
#include <stdio.h>
int main() {
    int a[3]={10,20,30}, b[3];
    int *p=a, *q=b;
    for(int i=0;i<3;i++)
        *(q+i)=*(p+i);
    for(int i=0;i<3;i++)
        printf("%d ", b[i]);
    return 0;
}
