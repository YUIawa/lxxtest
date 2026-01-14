#include <stdio.h>

typedef struct {
    int year;
    int month;
    int day;
} Date;

// 判断是否为闰年的函数
int leap_year(Date date) {
    return (date.year % 4 == 0 && date.year % 100 != 0) || (date.year % 400 == 0);
}

// 月份对应的天数
int get_days_in_month(int month, Date date) {
    // 明确数组大小为12，对应1 - 12月
    const int days_in_month[12] = {
        31,
        leap_year(date) ? 29 : 28,
        31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    };
    // 因为month是1 - 12，所以要减1得到数组索引
    return days_in_month[month - 1];
}

int main() {
    Date date;
    // 正确获取输入，注意date.month和date.day也要取地址
    scanf("%d %d %d", &date.year, &date.month, &date.day);

    // 前几个月的天数
    int day_of_year = 0;
    // 循环累加前date.month - 1个月的天数
    for (int i = 1; i < date.month; i++) {
        day_of_year += get_days_in_month(i, date);
    }
    // 加上当月天数
    day_of_year += date.day;

    printf("%d\n", day_of_year);

    return 0;
}