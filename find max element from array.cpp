#include <stdio.h>

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;
    int max = arr[0];   // O(1)
    
    for (int i = 1; i < n; i++) {   // O(n)
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Maximum = %d\n", max);  // O(1)

    return 0;
}

