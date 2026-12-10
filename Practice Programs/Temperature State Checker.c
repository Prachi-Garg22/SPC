#include <stdio.h>

int main() {
    float temp;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &temp);

    if (temp <= 0) {
        printf("Solid (Ice)\n");
    } else if (temp < 100) {
        printf("Liquid (Water)\n");
    } else {
        printf("Gas (Steam)\n");
    }
    return 0;
}
