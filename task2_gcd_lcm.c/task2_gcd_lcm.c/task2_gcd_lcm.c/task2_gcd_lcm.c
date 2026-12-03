#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int gcd(int a, int b);
int lcm(int a, int b);

int main(void)
{
    int a, b;

    printf("请输入两个正整数：");
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }

    if (a <= 0 || b <= 0) {
        printf("输入错误：请输入两个正整数。\n");
        return 0;
    }

    printf("最大公约数 = %d\n", gcd(a, b));
    printf("最小公倍数 = %d\n", lcm(a, b));

    return 0;
}

int gcd(int a, int b)
{
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}
