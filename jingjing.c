#include <stdio.h>

int main()
{
    int i,a1,a2,day;
    int b = 0;
    int total = 0;

    for(int i=1;i<8;i++){
    scanf("%d %d", &a1 , &a2);
    int total = a1 +a2;
    

        if(total >= 8 && total > b){
            b = total;
            day = i;
        }
    }
    printf("%d",day);//输出第几天

    return 0;
}