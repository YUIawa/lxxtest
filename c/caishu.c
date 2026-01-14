#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int number = rand() % 100 + 1;
    int count = 0;
    int a = 0;
    printf("我想好了,");
    do
    {
        printf("猜猜这个数");
        scanf("%d",&a);
        count ++;
        if (a > number){
            printf("你的数太大了");
        }else if (a < number){
            printf("你的数太小了");
        }
    } while (a != number);
    printf("猜对了，你一共用了%d次\n",count);

}