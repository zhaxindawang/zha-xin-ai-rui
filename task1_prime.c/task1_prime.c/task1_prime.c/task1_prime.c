#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int is_prime(int n);

int main(void)
{
    int a, b;
    int count = 0;
    int first = 1;

    printf("请输入区间起点和终点：");
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }

    if (a > b) {
        printf("输入错误：区间起点不能大于终点。\n");
        return 0;
    }

    for (int i = a; i <= b; i++) {
        if (is_prime(i)) {
            if (first) {
                printf("%d", i);
                first = 0;
            }
            else {
                printf(" %d", i);
            }
            count++;
        }
    }

    if (count == 0) {
        printf("区间 [%d, %d] 内没有素数。\n", a, b);
    }
    else {
        printf("\n共 %d 个素数\n", count);
    }

    return 0;
}

int is_prime(int n)
{
    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }

    for (int i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
