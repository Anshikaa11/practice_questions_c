// Reverse array using pointers.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5};
    int *s=a, *e=a+4, t;
    while(s<e){
        t=*s; *s=*e; *e=t;
        s++; e--;
    }
    for(int i=0;i<5;i++)
        printf("%d ",a[i]);
    return 0;
}
