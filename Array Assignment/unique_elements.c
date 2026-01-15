#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int count;

    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);

    printf("Input %d elements in the array:\n", n);
    for(i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nThe unique elements found in the array are: ");
    for(i = 0; i < n; i++) {
        count = 0;
        // Check current element arr[i] against all others
        for(j = 0; j < n; j++) {
            // Do not compare a number to itself (i != j)
            if (i != j) {
                if(arr[i] == arr[j]) {
                    count++;
                }
            }
        }
        // If count is still 0, no duplicates were found
        if(count == 0) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
