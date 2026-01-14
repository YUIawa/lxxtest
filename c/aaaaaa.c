#include <stdio.h>
int main()
{
    int a[3];
    
    for( int i = 0; i < 3 ;i++){
        scanf("%d",&a[i]);//输入三个整数
    }

    for(int i = 0; i < 2 ;i++){
        for(int k = 0; k < 2 - i; k++){//第一次排序，将最大数换到最右边，第二次排序将第二大的数换到中间
            if(a[k] > a[k+1]){
                int b = a[k];
                a[k] = a[k+1];
                a[k+1] = b;//两数交换
            }
        }
    }
    
    for( int i = 0; i < 3 ;i++){
        printf("%d ", a[i]);
    }

    return 0;
}