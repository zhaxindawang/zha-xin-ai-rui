#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#define MAXLEN 100

int main(void) {
    char s[MAXLEN];
    int i;

    printf("请输入一个字符串: ");
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (islower(c)) {
            s[i] = (char)toupper(c);
        }
        else if (isupper(c)) {
            s[i] = (char)tolower(c);
        }
    }

    printf("转换后: %s\n", s);
    return 0;
}
