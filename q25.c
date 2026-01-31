//Print 5 rows where each row prints A to E sequentially.
#include <stdio.h>
int main() {
    int i, j;
    char ch;
    for(i = 1; i <= 5; i++) {
        ch = 'A';
        for(j = 1; j <= 5; j++) {
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}