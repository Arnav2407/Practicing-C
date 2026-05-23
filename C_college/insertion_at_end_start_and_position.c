#include <stdio.h>
int main() {
    int n, i, pos, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[100];  // fixed max size for simplicity
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\nOriginal array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("\nEnter value to insert at beginning: ");
    scanf("%d", &val);
    for (i = n; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = val;
    n++;
    printf("Array after insertion at beginning: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("\nEnter value to insert at end: ");
    scanf("%d", &val);
    arr[n] = val;
    n++;
    printf("Array after insertion at end: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
