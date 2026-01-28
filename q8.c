// Print array in reverse.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5};
    int *p=a+4;
    for(int i=0;i<5;i++)
        printf("%d ",*(p-i));
    return 0;
}
