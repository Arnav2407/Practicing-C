#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int found = 0;
    printf("\nDuplicate elements and their positions:\n");

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("Value %d found at positions %d and %d\n", arr[i], i, j);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("No duplicates found.\n");
    }

    return 0;
}
