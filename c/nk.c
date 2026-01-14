
#include <stdio.h>

int main()
{
    int n = 0;
    double Sn = 0.0;
    int k;
    scanf("%d", &k);//输入k

    while(Sn <= k){
        n++;
        Sn += 1.0 / n;
    }//判断Sn是否大于k

    printf("%d\n", n);//输出n的值

    return 0;

}