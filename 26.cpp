#include <stdio.h>

void moveEvensToFront(int *arr, int n) {
    if (arr == NULL || n <= 1) {
        return;
    }

    int slow = 0; // Boundary for the next even element

    for (int fast = 0; fast < n; fast++) {
        // In C, % preserves sign, so -2 % 2 == 0 and 0 % 2 == 0
        if (arr[fast] % 2 == 0) {
            if (slow != fast) {
                int temp = arr[slow];
                arr[slow] = arr[fast];
                arr[fast] = temp;
            }
            slow++;
        }
    }
}

static void printArray(const int *arr, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i + 1 < n) {
            printf(", ");
        }
    }
    printf("]\n");
}

int main(void) {
    int tc1[] = {3, 1, 2, 4, 7, 6};
    int tc2[] = {2, 4, 6};
    int tc3[] = {1, 3, 5, 7};
    int tc4[] = {1, 0, -3, -2};
    int *tc5 = NULL;

    moveEvensToFront(tc1, 6);
    moveEvensToFront(tc2, 3);
    moveEvensToFront(tc3, 4);
    moveEvensToFront(tc4, 4);
    moveEvensToFront(tc5, 0);

    printArray(tc1, 6); // [2, 4, 6, 1, 7, 3]
    printArray(tc2, 3); // [2, 4, 6]
    printArray(tc3, 4); // [1, 3, 5, 7]
    printArray(tc4, 4); // [0, -2, -3, 1]
    printArray(tc5, 0); // []

    return 0;
}
