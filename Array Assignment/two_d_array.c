#include <stdio.h>

#define BUFFER_SIZE 5

int main() {
    int buffer[BUFFER_SIZE];
    int head = 0;      // Indicates where to write the NEXT value
    int count = 0;     // How many items are currently in buffer
    int input, i;
    char choice;

    printf("Circular Data Logger (Size %d)\n", BUFFER_SIZE);

    // Infinite loop to keep asking for data
    while(1) {
        printf("\nEnter a value (or -1 to quit): ");
        scanf("%d", &input);

        if(input == -1) break;

        // 1. Store value
        buffer[head] = input;

        // 2. Move head forward (wrap around if needed)
        head = (head + 1) % BUFFER_SIZE;

        // 3. Track count (maxes out at BUFFER_SIZE)
        if(count < BUFFER_SIZE) {
            count++;
        }

        // 4. Print buffer chronologically (Oldest -> Newest)
        printf("Buffer content (Oldest -> Newest): [ ");

        // Determine where the "oldest" data is.
        // If buffer is not full, oldest is at index 0.
        // If buffer IS full, oldest is at 'head' (because head just overwrote the previous oldest).
        int start_index = (count < BUFFER_SIZE) ? 0 : head;

        for(i = 0; i < count; i++) {
            // Use modulo to wrap around the array while printing
            int actual_index = (start_index + i) % BUFFER_SIZE;
            printf("%d ", buffer[actual_index]);
        }
        printf("]\n");
    }

    return 0;
}
