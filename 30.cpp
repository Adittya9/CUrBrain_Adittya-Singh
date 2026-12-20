#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int *sortedSquares(const int *nums, int n) {
    if (n <= 0) {
        return NULL;
    }

    int *result = (int *)malloc((size_t)n * sizeof(int));
    if (result == NULL) {
        return NULL;
    }

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {
        long long leftSq = (long long)nums[left] * (long long)nums[left];
        long long rightSq = (long long)nums[right] * (long long)nums[right];

        if (leftSq > rightSq) {
            result[pos] = (int)leftSq;
            left++;
        } else {
            result[pos] = (int)rightSq;
            right--;
        }
        pos--;
    }

    return result;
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
    int tc1[] = {-4, -1, 0, 3, 10};
    int tc2[] = {-7, -3, 2, 3, 11};
    int tc3[] = {-5, -3, -1};
    int tc4[] = {0, 2, 4};
    int tc5[] = {-5};

    int *res1 = sortedSquares(tc1, 5);
    int *res2 = sortedSquares(tc2, 5);
    int *res3 = sortedSquares(tc3, 3);
    int *res4 = sortedSquares(tc4, 3);
    int *res5 = sortedSquares(tc5, 1);

    printArray(res1, 5); // [0, 1, 9, 16, 100]
    printArray(res2, 5); // [4, 9, 9, 49, 121]
    printArray(res3, 3); // [1, 9, 25]
    printArray(res4, 3); // [0, 4, 16]
    printArray(res5, 1); // [25]

    free(res1);
    free(res2);
    free(res3);
    free(res4);
    free(res5);

    return 0;
}
