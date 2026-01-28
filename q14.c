// Sum of even elements in an array.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5}, sum=0;
    for(int i=0;i<5;i++)
        if(a[i]%2==0)
            sum+=a[i];
    printf("Sum of even = %d", sum);
    return 0;
}
