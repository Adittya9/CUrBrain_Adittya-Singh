#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

static bool isValidDirection(char c) {
    return c == 'N' || c == 'S' || c == 'E' || c == 'W';
}

bool isReturnToBase(const char *log) {
    if (log == NULL) {
        return true; // Zero valid directional characters
    }

    size_t left = 0;
    size_t right = 0;
    while (log[right] != '\0') {
        right++;
    }

    while (left < right) {
        while (left < right && !isValidDirection(log[left])) {
            left++;
        }
        while (left < right && !isValidDirection(log[right - 1])) {
            right--;
        }

        if (left >= right) {
            break;
        }

        if (log[left] != log[right - 1]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main(void) {
    const char *tc1 = "N- E.. . E, -N";
    const char *tc2 = "S - W - N";
    const char *tc3 = "W";
    const char *tc4 = "--- . , ";
    const char *tc5 = "N.S-E,S-N";

    printf("TC1: %s\n", isReturnToBase(tc1) ? "True" : "False"); // True
    printf("TC2: %s\n", isReturnToBase(tc2) ? "True" : "False"); // False
    printf("TC3: %s\n", isReturnToBase(tc3) ? "True" : "False"); // True
    printf("TC4: %s\n", isReturnToBase(tc4) ? "True" : "False"); // True
    printf("TC5: %s\n", isReturnToBase(tc5) ? "True" : "False"); // True

    return 0;
}
