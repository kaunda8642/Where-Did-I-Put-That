#include "strextra.h"

int find(const char str[], char c) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) return i;
    }
    return -1;
}

int find(const char str[], const char substr[]) {
    if (substr[0] == '\0') return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        int j = 0;
        while (str[i + j] != '\0' && substr[j] != '\0' && str[i + j] == substr[j]) {
            j++;
        }
        if (substr[j] == '\0') return i;
    }
    return -1;
}