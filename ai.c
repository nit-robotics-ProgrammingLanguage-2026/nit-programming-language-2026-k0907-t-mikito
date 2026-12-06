#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 100

int is_palindrome(const char *str) {
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)str[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right])) {
            right--;
        }

        if (left < right) {
            if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right])) {
                return 0;
            }
            left++;
            right--;
        }
    }

    return 1;
}

int main(void) {
    char buf[MAX_LEN + 2]; /* 改行(\n)と終端文字(\0)の分を確保 */

    if (fgets(buf, sizeof(buf), stdin) == NULL) {
        printf("NG\n");
        return 0;
    }

    buf[strcspn(buf, "\r\n")] = '\0';

    if (is_palindrome(buf)) {
        printf("OK\n");
    } else {
        printf("NG\n");
    }

    return 0;
}