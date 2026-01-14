#include <stdio.h>
int main()
{
    int COM;
    int a,b,c,d,e,f,g,DP;
    printf("请选择数码管(1-4):");
    scanf("%d",&COM);
    printf("请选择a,b,c,d,e,f,g,DP的值(0-1):");
    scanf("%d %d %d %d %d %d %d %d",&a,&b,&c,&d,&e,&f,&g,&DP);
    switch (COM)
    {
    case 1:
        printf("一号数码管:");
        
        break;
    case 2:
        printf("二号数码管:");

        break;
    case 3:
        printf("三号数码管:");

        break;
    case 4:
        printf("四号数码管:");

        break;
    default:
        printf("COM应在1 - 4之间！\n");
        return 0;
    }
    if(a == 1 && b == 0 && c == 0 && d == 0 && e == 1 && f == 1 && g == 1 && DP == 0){
        printf("F");
    }else if(a == 1 && b == 1 && c == 1 && d == 1 && e == 1 && f == 1 && g == 0 && DP == 0){
        printf("O");
    }else if(a == 1 && b == 0 && c == 1 && d == 1 && e == 0 && f == 1 && g == 1 && DP == 0){
        printf("S");
    }else if(a == 0 && b == 1 && c == 1 && d == 1 && e == 1 && f == 1 && g == 0 && DP == 0){
        printf("U");
    } else {
        printf("不符合F、O、S、U的显示要求\n");
    }
    

    
return 0;
}