#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAXLEN 100

int main(void) {
    char s[MAXLEN];
    int len, i;
    char temp;

    printf("请输入一个字符串: ");
    scanf("%s", s);

    len = (int)strlen(s);

    for (i = 0; i < len / 2; i++) {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }

    printf("逆序后: %s\n", s);
    return 0;
}
