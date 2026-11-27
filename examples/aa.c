#include <stdio.h>

int main() {
    int i, j;
    long delay; // 用来拖延时间的计数器
    
    // 第一幕：假装在进行超级复杂的系统加载
    printf("正在初始化黑客系统...\n");
    for (i = 0; i <= 100; i++) {
        printf("\r["); // \r 回到行首，覆盖重写
        for (j = 0; j < i / 2; j++) {
            printf("=");
        }
        for (j = 0; j < 50 - i / 2; j++) {
            printf(" ");
        }
        printf("] %d%%", i);
        
        // 用空循环强行拖延时间，让你看到进度条在动
        for (delay = 0; delay < 3000000; delay++); 
    }
    printf("\n\n系统就绪！开始暴力破解 1 位大写字母密码...\n\n");
    
    // 第二幕：模拟密码爆破
    char target = 'X'; // 假设真正的密码是 'X'
    char guess;        // 猜测的密码
    
    for (guess = 'A'; guess <= 'Z'; guess++) {
        printf("尝试密码: %c ... ", guess);
        
        if (guess == target) {
            printf("【破解成功！】\n");
            break; // 找到密码，立刻掀桌子退出循环
        } else {
            printf("失败\n");
        }
        
        // 每次尝试之间稍作停顿
        for (delay = 0; delay < 2000000; delay++);
    }
    
    printf("\n密码是: %c，系统已被攻破。\n", target);
    return 0;
}