#include <stdio.h>

int max(int a,int b);//函数声明

int main()
{
    int second = 0;
    int count = 0;
    int a,b,c;
    
    do{ count++;//count计数
        do{ printf("%d\n",second);//从0输出到10
            second++;
        }while(second < 11);

        printf("请输入两个整数：");
        scanf("%d %d",&a,&b);
        c = max(a,b);
        printf("输入两数中最大的数是：%d\n",c);
        second = 0;
    }while(count < 2);

    return 0;
}

//函数的定义
int max(int a,int b){
    if(a > b){
        return a;
    }else{
        return b;
    }
}