#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXLEN 100

int main(void) {
    char s[MAXLEN];
    int letters = 0, digits = 0, spaces = 0, others = 0;
    int i;

    printf("请输入一行文字: ");
    fgets(s, MAXLEN, stdin);

    s[strcspn(s, "\n")] = '\0';

    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            letters++;
        }
        else if (isdigit(c)) {
            digits++;
        }
        else if (isspace(c)) {
            spaces++;
        }
        else {
            others++;
        }
    }

    printf("字母 %d 个，数字 %d 个，空格 %d 个，其他 %d 个\n",
        letters, digits, spaces, others);

    return 0;
}
