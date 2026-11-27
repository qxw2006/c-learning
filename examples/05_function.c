/*
 * 示例 5：函数
 * 学习目标：
 *   1. 函数 = 把一段代码"打包"起来，方便重复使用
 *   2. 函数的三要素：返回值类型、函数名、参数
 *   3. 经典练习：求两数较大值、递归求阶乘
 */
#include <stdio.h>
#include <windows.h>   /* 中文显示开关：让控制台正确显示中文（照抄即可） */

/* ===== 函数声明 ===== */
int get_max(int a, int b);      /* 求两数中的较大值 */
int factorial(int n);           /* 递归求 n 的阶乘 */

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);

    /* ===== 调用函数 ===== */
    int x = 10, y = 25;
    printf("%d 和 %d 中较大的是 %d\n", x, y, get_max(x, y));

    int n = 5;
    printf("%d! = %d\n", n, factorial(n));

    return 0;
}

/* ===== 函数的定义（实现） ===== */
int get_max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

/*
 * 递归：函数调用自己
 * 5! = 5 × 4 × 3 × 2 × 1 = 120
 * 递归需要两个要素：1) 结束条件（n<=1 返回 1） 2) 调用自己
 */
int factorial(int n)
{
    if (n <= 1)
    {
        return 1;               /* 结束条件 */
    }
    return n * factorial(n - 1); /* 调用自己 */
}
