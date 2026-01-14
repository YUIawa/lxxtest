#include <stdio.h>
int main()
{
    const int age = 35;
    printf("请输入您的年龄");
    scanf("%d",&age);
    if (age <= 35)
    {printf ("年轻真好");}
    else
    {printf ("老东西，该考虑考虑退休了");}
    return 0;
}
