#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{
    int i = 0;
    int j = strlen(str) - 1;
    
    while (i < j)
    {
        if(!isalnum((unsigned char)str[i])) {
            i++;
        } else if (!isalnum((unsigned char)str[j])) {
            j--;
        } else {
             if (tolower((unsigned char)str[i]) != tolower((unsigned char)str[j])) {
             return 0;
    }
    i++;
    j--;
  }
}   /* TODO: 大文字小文字同一視・英数字以外無視の回文判定 */
    return 1;
}
