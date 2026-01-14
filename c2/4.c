#include <stdio.h>

int main()
{
    int a = 1;//第十天的桃子数
    for(int i=1;i < 10;i++){
        a++;
        a *= 2;
    };//往前每一天的桃子数
    printf("第一天共摘了%d个桃子",a);//输出第一天的桃子数

    return 0;
}