#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int fib(int n);

int main(void)
{
    int n, i;

    printf("请输入 n (0~30)：");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 0 || n > 30) {
        printf("输入错误：n 应在 0~30 之间。\n");
        return 0;
    }

    printf("fib(%d) = %d\n", n, fib(n));
    printf("前 0~%d 项：", n);
    for (i = 0; i <= n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", fib(i));
    }
    printf("\n");

    return 0;
}

int fib(int n)
{
    if (n <= 1) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}
