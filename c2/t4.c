#include <stdio.h>

int a(int i){
    int isPrime; 
    int i;
    int i2;
    i2 = (i % 10)*10 + (i / 10);//i的反序

    for(int b = 2;b < 101;b++){
        int c =i / b;
        int d =i2 / b;
        if(c = 0 ){
            isPrime = 0;
        }else if(d = 0)
        {isPrime = 1;}
        else {isPrime = 1;};//判断素数
    };
    if(isPrime = 1)
    {return i;
    }else{return -1;}

}

int main()
{
    int a(P);
    int P;
    printf("%d",P);
    
    return 0;
}