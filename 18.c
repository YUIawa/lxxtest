#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int uint32_t get_computer_choice() {

       return (rand() % 3) + 1;

}

int main()
{
    printf("欢迎来到剪刀石头布！\n");
    printf("说明：\n");
    printf("输入1代表石头\n");
    printf("输入2代表纸\n");
    printf("输入3代表剪刀\n");
    printf("让我们开始吧！\n");
    printf("你的选择是：");
    int a;
    scanf("%d",&a);
    if(a = 1){
        printf("玩家选择：石头\n");
    }else if(a = 2){
        printf("玩家选择:纸\n");
    }else if(a = 3){
        printf("玩家选择：剪刀\n");
    }
       // Initialize random seed 初始化随机数种子

       srand((unsigned int)time(NULL));
       int uint32_t get_computer_choice(b);
       int b;
       if(b = 1){
        printf("电脑选择：石头\n");
    }else if(b = 2){
        printf("电脑选择:纸\n");
    }else if(b = 3){
        printf("电脑选择：剪刀\n");
    };

    if(a = 1 && b = 3){
        printf("你赢了！/n");
    }else if(a = 2 && b = 1){
        printf("你赢了！/n");
    }else if(a = 3 && b = 2){
        printf("你赢了！/n");
    }else if(a = 1 && b = 2){
        printf("你输了！/n");
    }else if(a = 2 && b = 3){
        printf("你输了！/n");
    }else if(a = 3 && b = 1){
        printf("你输了！/n");
    }else{
        printf("平局/n");}

        return 0;
}