/*
 * 示例 4：数组
 * 学习目标：
 *   1. 数组 = 一排"有编号的盒子"，下标从 0 开始
 *   2. 用循环遍历数组
 *   3. 经典练习：从一堆数里找最大/最小值、求和
 */
#include <stdio.h>
#include <windows.h>   /* 中文显示开关：让控制台正确显示中文（照抄即可） */

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);

    /* ===== 声明数组：5 个整数，下标是 0~4 ===== */
    int scores[5] = { 88, 92, 76, 95, 61 };

    /* ===== 用 for 循环遍历数组并打印 ===== */
    printf("所有成绩：");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", scores[i]);
    }
    printf("\n");

    /* ===== 求总和 ===== */
    int total = 0;
    for (int i = 0; i < 5; i++)
    {
        total = total + scores[i];
    }
    printf("总分：%d，平均分：%.1f\n", total, (double)total / 5);

    /* ===== 找最大值（假设第一个最大，再依次比较） ===== */
    int max = scores[0];
    for (int i = 1; i < 5; i++)
    {
        if (scores[i] > max)
        {
            max = scores[i];
        }
    }
    printf("最高分：%d\n", max);

    /* ===== 找最小值 ===== */
    int min = scores[0];
    for (int i = 1; i < 5; i++)
    {
        if (scores[i] < min)
        {
            min = scores[i];
        }
    }
    printf("最低分：%d\n", min);

    return 0;
}
