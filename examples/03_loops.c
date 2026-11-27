/*
 * 示例 3：循环 while / for
 * 学习目标：
 *   1. while：先判断条件，条件成立就重复执行
 *   2. for：适合"循环次数已知"的情况
 *   3. 用循环求和、打印九九乘法表
 */
#include <stdio.h>
#include <windows.h>   /* 中文显示开关：让控制台正确显示中文（照抄即可） */

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);

    /* ===== 用 while 计算 1 加到 100 的和 ===== */
    int sum = 0;
    int i = 1;              /* 循环变量从 1 开始 */

    while (i <= 100)        /* 条件成立就进入循环体 */
    {
        sum = sum + i;      /* 累加 */
        i = i + 1;          /* 别忘了让 i 增加，否则死循环！ */
    }
    printf("1 + 2 + ... + 100 = %d\n", sum);

    /* ===== 用 for 打印 1~10 的平方 ===== */
    printf("\n1~10 的平方：\n");
    for (int n = 1; n <= 10; n++)
    {
        printf("%d 的平方是 %d\n", n, n * n);
    }

    /* ===== 用嵌套 for 打印九九乘法表 ===== */
    printf("\n九九乘法表：\n");
    for (int row = 1; row <= 9; row++)       /* 外层循环：行 */
    {
        for (int col = 1; col <= row; col++) /* 内层循环：列 */
        {
            printf("%d×%d=%-2d  ", col, row, col * row);
        }
        printf("\n");                        /* 每行结束换行 */
    }

    return 0;
}
