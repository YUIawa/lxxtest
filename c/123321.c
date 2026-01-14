#include <stdio.h>
int main()
{   
    int x;
    int rat = 0;
    int digit;
    
    scanf("%d", &x);
    while(x > 0){
        digit = x % 10;
        rat = rat * 10 + digit;
        x /= 10;

    }
    printf("%d",rat);
   
    return 0;
} 