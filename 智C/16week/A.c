#include <stdio.h>
#include <ctype.h>

int main() {
    char str[105];
    fgets(str, sizeof(str), stdin);

    int start = 0, len = 0;
    int maxStart = 0, maxLen = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            if (len == 0)
                start = i;

            len++;

            if (len > maxLen) {
                maxLen = len;
                maxStart = start;
            }
        } else {
            len = 0;
        }
    }

    for (int i = maxStart; i < maxStart + maxLen; i++) {
        printf("%c", str[i]);
    }

    return 0;
}