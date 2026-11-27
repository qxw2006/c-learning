/*
 * 示例 2：条件判断 if / else
 * 学习目标：
 *   1. if-else 让程序能"做决定"
 *   2. 关系运算符：> < >= <= == !=
 *   3. 结合 scanf 让用户输入分数，判断成绩等级
 */
#include <stdio.h>
#include <windows.h>   /* 中文显示开关：让控制台正确显示中文（照抄即可） */

int main(void)
{
    SetConsoleOutputCP(CP_UTF8);

    int score;

    printf("请输入你的成绩（0~100）：");
    scanf("%d", &score);

    /* ===== if / else if / else 判断成绩等级 ===== */
    if (score >= 90)
    {
        printf("等级：优秀（A）\n");
    }
    else if (score >= 80)
    {
        printf("等级：良好（B）\n");
    }
    else if (score >= 60)
    {
        printf("等级：及格（C）\n");
    }
    else
    {
        printf("等级：不及格（D），要加油哦！\n");
    }

    /* ===== 条件判断的另一种用法：判断奇偶 ===== */
    if (score % 2 == 0)
    {
        printf("另外：这个分数是偶数\n");
    }
    else
    {
        printf("另外：这个分数是奇数\n");
    }

    return 0;
}
