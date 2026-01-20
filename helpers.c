#include "helpers.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void flushInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void readLine(char *buffer, int size) {
    if (fgets(buffer, size, stdin)) {
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n')
            buffer[len - 1] = '\0';
    }
}

int strcasecmp_custom(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        if (tolower((unsigned char)*s1) != tolower((unsigned char)*s2)) return 1;
        s1++; s2++;
    }
    return (*s1 != *s2);
}

int containsSpace(const char *str) {
    while (*str) {
        if (*str == ' ') return 1;
        str++;
    }
    return 0;
}