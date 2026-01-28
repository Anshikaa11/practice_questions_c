// Smallest element using pointers
#include <stdio.h>
int main() {
    int a[5]={8,4,6,2,9};
    int *p=a, min=*p;
    for(int i=1;i<5;i++)
        if(*(p+i)<min)
            min=*(p+i);
    printf("Smallest = %d", min);
    return 0;
}
