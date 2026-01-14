#include <stdio.h>

int main()
{
    printf("请输入一个五位数：");
    int a,b,b1,b2,b3,b4,b5;//定义各个位上的数
    scanf("%d",&a);

    //计算各个位上的数
    b1 = a / 10000;
    b2 = a % 10000 / 1000;
    b3 = a % 1000 / 100;
    b4 = a % 100 / 10;
    b5 = a % 10;

    b = b5 * 10000 + b4 * 1000 + b3 * 100 + b2 * 10 + b1;//计算最终结果的后五位

    int result = a * 100000 + b;//计算最终结果
    printf("%d",result);//输出最终结果
//11







    return 0;
}