// Check if array is sorted.
#include <stdio.h>
int main() {
    int a[5]={1,2,3,4,5}, flag=1;
    for(int i=0;i<4;i++)
        if(a[i]>a[i+1])
            flag=0;
    printf(flag?"Sorted":"Not Sorted");
    return 0;
}
