// Largest element using pointers.
#include <stdio.h>
int main() {
    int a[5]={10,45,3,99,23};
    int *p=a, max=*p;
    for(int i=1;i<5;i++)
        if(*(p+i)>max)
            max=*(p+i);
    printf("Largest = %d", max);
    return 0;
}
