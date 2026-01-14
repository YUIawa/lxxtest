#include <stdio.h>
int main()
{ 
    int x;
    int i;
    int a;
    int count = 0;

    for ( x = 2;count<50;x++){
        int a = 1;
        for (i=2;i<x;i++){
            if (x % i  == 0){
                a = 0;
                break;
            }
        }
        if (a == 1){
            printf("%d\n",x);
            count ++;
        }
        }
    printf("\n"); 
    
return 0;
}
