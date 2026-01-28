// Read array using pointers.
#include <stdio.h>
int main() {
    int a[3];
    int *p=a;
    for(int i=0;i<3;i++)
        scanf("%d",p+i);
    for(int i=0;i<3;i++)
        printf("%d ",*(p+i));
    return 0;
}
