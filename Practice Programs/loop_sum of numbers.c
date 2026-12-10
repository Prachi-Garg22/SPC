#include <stdio.h>

int main() {
    int n = 10, sum = 0;

    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
        sum += i;
    }
    printf("\nSum = %d\n", sum);
    return 0;
}
