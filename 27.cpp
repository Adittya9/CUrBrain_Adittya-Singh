#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

bool canBuyExactPair(const int *prices, int n, long long budget) {
    if (prices == NULL || n < 2) {
        return false;
    }

    int left = 0;
    int right = n - 1;

    while (left < right) {
        long long sum = (long long)prices[left] + (long long)prices[right];

        if (sum == budget) {
            return true; // Distinct indices guaranteed by left < right
        } else if (sum < budget) {
            left++;
        } else {
            right--;
        }
    }

    return false;
}

int main(void) {
    int tc1[] = {5, 10, 15, 20, 25};
    int tc2[] = {5, 10, 15};
    int tc3[] = {10, 15, 15, 20};
    int tc4[] = {5, 10, 20};
    int tc5[] = {20};

    printf("TC1: %s\n", canBuyExactPair(tc1, 5, 35) ? "True" : "False"); // True
    printf("TC2: %s\n", canBuyExactPair(tc2, 3, 30) ? "True" : "False"); // False
    printf("TC3: %s\n", canBuyExactPair(tc3, 4, 30) ? "True" : "False"); // True
    printf("TC4: %s\n", canBuyExactPair(tc4, 3, 10) ? "True" : "False"); // False
    printf("TC5: %s\n", canBuyExactPair(tc5, 1, 20) ? "True" : "False"); // False

    return 0;
}
