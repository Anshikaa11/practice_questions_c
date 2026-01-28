// Second largest element
#include <stdio.h>
int main() {
    int a[5]={10,20,30,40,50};
    int max=a[0],smax=a[0];
    for(int i=0;i<5;i++){
        if(a[i]>max){
            smax=max;
            max=a[i];
        }
    }
    printf("Second Largest=%d",smax);
    return 0;
}
