//Print a hollow pyramid of 5 rows.
#include <stdio.h>
int main() {
    int i, j, rows = 5;
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= rows - i; j++) printf(" ");
        if(i == 1 || i == rows) {
            for(j = 1; j <= 2*i - 1; j++) printf("*");
        } else {
            printf("*");
            for(j = 2; j < 2*i - 1; j++) printf(" ");
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
