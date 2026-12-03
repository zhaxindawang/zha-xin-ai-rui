#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int my_strlen(const char s[]);
void my_reverse(char s[]);

int main(void)
{
    char s[1000];

    printf("请输入一个单词：");
    if (scanf("%s", s) != 1) {
        return 1;
    }

    printf("长度 = %d\n", my_strlen(s));

    my_reverse(s);
    printf("逆序后：%s\n", s);

    return 0;
}

int my_strlen(const char s[])
{
    int len = 0;

    while (s[len] != '\0') {
        len++;
    }
    return len;
}

void my_reverse(char s[])
{
    int len = my_strlen(s);
    int left = 0;
    int right = len - 1;

    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}
