#include<stdio.h>
#include<math.h>
int leap(int year)
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		return 1;
	else
		return 0;
		//返回字符串
}
int dayofmonth(int year, int month)
{
	int days[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31};
	if (leap(year) && month == 2)
	{
		return 29;
	}
	else
		return days[month];
}
char * dayOfTheWeek(int day, int month, int year)
{
  // 你的实现
	int allday = 0;
	static char knowday[7][10] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };
	int y, m;
	if (year >=1971)
	{
		for (y = 1971; y<year; y++)
		{
			allday += leap(y) ? 366 : 365;
		}
	}
	else
	{
		for (y = year; y <1971; y++)
		{
			allday -= leap(y) ? 366 : 365;
		}
	}
	for (m = 1; m < month; m++)
	{
		allday += dayofmonth(year,m);
	}
	allday += (day - 1);
	int day1 = 5;
	int nowday = (day1 + allday % 7 + 7) % 7;
	return knowday[nowday];
}
int main()
{
	int day, month, year;
	scanf("%d %d %d", &day, &month, &year);
	char* ans= dayOfTheWeek(day,month,year);
	printf("%s\n", ans);
	return 0;
}
