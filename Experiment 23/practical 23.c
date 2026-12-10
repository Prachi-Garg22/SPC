#include <stdio.h>
int main() {
    int n, i = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d integers:\n", n);
    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }
    printf("Duplicate elements in the array:\n");
    i = 0;
    while (i < n) {
        int j = i + 1;
        while (j < n) {
            if (arr[i] == arr[j]) {
                printf("%d\n", arr[i]);
                break;
            }
            j++;
        }
        i++;
    }
    return 0;
}
