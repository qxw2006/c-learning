#include <stdio.h>

// 定义 3x3 的棋盘，全局变量，初始全是空格
char board[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
};

// 清空输入缓冲区里残留的字符（包括换行），
// 否则 scanf 读失败后，错误字符会一直留在缓冲区，导致死循环
void clearInput() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        // 丢弃
    }
}

// 画棋盘
void drawBoard() {
    printf("\n");
    printf("  1   2   3\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", i + 1);
        for (int j = 0; j < 3; j++) {
            printf(" %c ", board[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("  ---|---|---\n");
    }
    printf("\n");
}

// 检查是否有人赢了
char checkWin() {
    // 检查行
    for (int i = 0; i < 3; i++) {
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            return board[i][0];
        }
    }
    // 检查列
    for (int j = 0; j < 3; j++) {
        if (board[0][j] != ' ' && board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
            return board[0][j];
        }
    }
    // 检查对角线
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
        return board[0][0];
    }
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
        return board[0][2];
    }
    return ' '; // 没人赢
}

int main() {
    char currentPlayer = 'X'; // X 先下
    int row = 0, col = 0;
    int totalMoves = 0;

    printf("===== 井字棋（双人对战）=====\n");
    printf("玩家 1 是 X，玩家 2 是 O。\n");
    printf("请输入 行号 和 列号（例如：1 2 代表第一行第二列）\n");

    while (1) {
        drawBoard();
        
        printf("玩家 %c 请下棋（输入行 列）：", currentPlayer);

        // scanf 会返回"成功读到了几个数字"：输入 1 2 就返回 2。
        // 如果输入的是字母（比如 a），它返回 0，而且不会把 a 从输入里拿走，
        // 下一轮又会读到同一个 a —— 程序就会永远刷屏。
        // 所以要先检查返回值，不是 2 就把这一行清掉，重新输入。
        int readCount = scanf("%d %d", &row, &col);

        if (readCount == EOF) {          // 按 Ctrl+Z 表示输入结束
            printf("\n游戏结束。\n");
            return 0;
        }
        if (readCount != 2) {            // 没有读到两个数字
            printf("输入有误，请输入两个数字，例如：1 2\n");
            clearInput();
            continue;
        }
        clearInput();                    // 丢掉这一行里多余的内容
        row--; col--; // 数组从 0 开始，所以用户输入的行列号要减 1

        // 判断坐标是否合法
        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ') {
            printf("坐标无效或该位置已有棋子，请重新输入。\n");
            continue; // 跳过本次循环，重新输入
        }

        // 落子
        board[row][col] = currentPlayer;
        totalMoves++;

        // 检查输赢
        char winner = checkWin();
        if (winner != ' ') {
            drawBoard();
            printf("*** 玩家 %c 赢了！***\n", winner);
            break;
        }

        // 检查平局
        if (totalMoves == 9) {
            drawBoard();
            printf("--- 平局！棋盘满了。---\n");
            break;
        }

        // 切换玩家
        if (currentPlayer == 'X') {
            currentPlayer = 'O';
        } else {
            currentPlayer = 'X';
        }
    }

    return 0;
}