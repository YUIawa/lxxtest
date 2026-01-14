#include <stdio.h>

typedef struct {
        int year;
        int month;
        int day;
    }Date;

//判断是否为闰年的函数
int leap_year(Date date) 
{
return (date.year % 4 == 0 && date.year % 100 != 0) || (date.year % 400 == 0);
}

//月份对应的天数
int get_days_in_month(int month, Date date) {
const int days_in_month[12] = {
31,
leap_year(date)? 29 : 28,
31,30,31,30,31,31,30,31,30,31
}; 
return days_in_month[month - 1];
}


int main()
{
    Date date;
    scanf("%d %d %d", &date.year, &date.month, &date.day);

    //前几个月的天数
    int day_of_year = 0;
    for(int i = 1; i < date.month;i++){
        day_of_year += get_days_in_month(i, date);
    }
    //加上当月天数
    day_of_year += date.day;

    printf("%d\n", day_of_year);
    

    return 0;
}



