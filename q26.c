//Use pointer to array for right triangle (5 rows).
#include <stdio.h>
int main() {
    char *ptr[6] = {"", "*", "**", "***", "****", "*****"};
    int i;
    for(i = 1; i <= 5; i++) {
        printf("%s\n", ptr[i]);
    }
    return 0;
}