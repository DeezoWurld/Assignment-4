#include <stdio.h>

int main() {
    int n, i, val, pos;
    int arr[100];

    printf("Input the size of array : ");
    scanf("%d", &n);

    printf("Input %d elements in the array:\n", n);
    for(i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted : ");
    scanf("%d", &val);
    printf("Input the Position, where the value to be inserted : ");
    scanf("%d", &pos);

    // Current list print
    printf("The current list of the array : ");
    for(i = 0; i < n; i++) printf("%d ", arr[i]);

    // Shift elements to the right to make space
    // Note: pos is 1-based (e.g., Position 2 is index 1), so we loop down to pos-1
    for(i = n; i >= pos; i--) { // Start from the empty space at 'n'
        arr[i] = arr[i-1];
    }

    // Insert the value
    arr[pos - 1] = val; // pos-1 converts "Position 2" to Index 1
    n++; // Increase size count

    printf("\nAfter Insert the element the new list is : ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
