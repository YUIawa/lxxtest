#include <stdio.h>

int main()
{
    printf("请输入五个整数：");
    int b,i;
    int sum = 0;
    int a[5];
    int isPrime;
    scanf("%d %d %d %d %d",&a[1],&a[2],&a[3],&a[4],&a[5]);
    for(i=1;i<=5;i++){//依次判断每一个数
        for(int b = 2;b < a[i];b++){
            a[i] % b;
            if(a[i] = 0 ){
            isPrime = 0;}
            else {isPrime = 1;};//判断素数
            }
        if(isPrime = 1){
            sum++;
        };
            
        };
    
    printf("%d",sum);

    return 0;
}
