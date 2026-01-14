#include <stdio.h>

int main()
{
    int a;//陶陶手伸直能碰到的最大高度
    int h[10];//十个苹果高度
    int count = 0;

    for( int i=0; i < 10 ;i++){
        scanf("%d",&h[i]);
    }//输入苹果高度
    scanf("%d", &a);//输入陶陶手伸直能碰到的最大高度

    for(int i=0; i < 10 ;i++){
        if(a + 30 >= h[i]){
            count ++;
        }
    }

    printf("%d\n",count);

    
    
    return 0;
}
