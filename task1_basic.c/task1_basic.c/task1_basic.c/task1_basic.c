#define _CRT_SECURE_NO_WARNINGS  /* 关闭 VS 对 scanf 的 C4996 安全警告（题目要求用 scanf） */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100

int main(void) {
    char s[MAXLEN];
    int len, i;

    printf("请输入一个单词: ");
    scanf("%s", s);

    len = (int)strlen(s);              /* 用 strlen 求实际长度，不是 sizeof */
    printf("长度 = %d\n", len);

    for (i = 0; i < len; i++) {
        if (i > 0) {
            printf(" ");               /* 字符之间用一个空格分隔 */
        }
        printf("%c(%d)", s[i], s[i]);  /* 同时输出字符和它的 ASCII 码 */
    }
    printf("\n");

    return 0;
}
