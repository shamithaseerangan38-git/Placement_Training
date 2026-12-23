
#include <stdio.h>

int main() {
    int nums[] = {1, 2, 3, 4};
    int n = 4;
    int result[4];

    // Calculate left products
    result[0] = 1;

    for (int i = 1; i < n; i++) {
        result[i] = result[i - 1] * nums[i - 1];
    }

    // Calculate right products
    int right = 1;

    for (int i = n - 1; i >= 0; i--) {
        result[i] = result[i] * right;
        right = right * nums[i];
    }

    // Print the result
    printf("Output: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}
