#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAXN 100

int array_max(int a[], int n);
double array_avg(int a[], int n);
int array_find(int a[], int n, int target);

int main(void)
{
    int a[MAXN];
    int n, target, i, pos;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n <= 0 || n > MAXN) {
        printf("输入错误：n 必须在 1~100 之间。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

    printf("请输入要查找的数：");
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    printf("最大值 = %d\n", array_max(a, n));
    printf("平均值 = %.2f\n", array_avg(a, n));

    pos = array_find(a, n, target);
    if (pos == -1) {
        printf("未找到 %d\n", target);
    }
    else {
        printf("找到 %d，首次出现下标 = %d\n", target, pos);
    }

    return 0;
}

int array_max(int a[], int n)
{
    int max = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}

double array_avg(int a[], int n)
{
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}

int array_find(int a[], int n, int target)
{
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}
