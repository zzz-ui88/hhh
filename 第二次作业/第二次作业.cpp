/*#include <stdio.h>

int main()
{
	int a, b, c, i;

	for (i = 100; i <= 999; i++)
	{
		a = i / 100;
		b = (i / 10) % 10;
		c = i % 10;
		if (i == a * a * a + b * b * b + c * c * c)
		{
			printf(" %d", i);
		}
	}

	return 0;
}*/

/*int main()
{
	int n, m, i, j;

	scanf_s(" %d %d", &n, &m);

	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= m; j++)
		{
			printf("*");
		}
		printf(" \n");
	}

	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int n, m, i, j;

	scanf_s(" %d %d", &n, &m);
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= m; j++)
		{
			if (j == 1 || j == m || i == 1 || i == n)
			{ 
				printf("*");
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}

	return 0;
}*/

/*#include <stdio.h>

/*int main()
{
	int year;
	int month;
	int diffdays = 0;
	int i;
	int j;

	printf("输入年月：");
	scanf_s(" %d %d", &year, &month);
	for (i = 2000; i < year; i++)
	{
		diffdays += (i % 4 == 0 && i % 100 != 0 || i % 400 == 0 ? 366 : 365);
	}
	for (j = 1; j < month; j++)
	{
		switch (j)
		{
			case 2 : diffdays += (year % 4 == 0 && year % 100 != 0 || year % 400 == 0 ? 29 : 28);
				break;
			case 4 :
			case 6 :
			case 8 :
			case 10 :
			case 12: diffdays += 30;
				break;
			default: diffdays += 31;
		}
	}
	int week;
	week = (diffdays - 1) % 7;
	week = (week == 0 ? 7 : week);

	printf(" %d年 %d月\n", year, month);
	printf("一\t 二\t 三\t 四\t 五\t 六\t 日\n");

	int days;
	switch (month)
	{
	case 2 : days = (year % 4 == 0 && year % 100 != 0 || year % 400 == 0 ? 29 : 28);
		break;
	case 4:
	case 6:
	case 8:
	case 10:
	case 12: days = 30;
		break;
	default: days = 31;
	}

	int k; 
	for (k = 1; k <= days + week - 1; k++)
	{
		if (k < week)
		{
			printf("\t");
		}
		else
		{
			printf(" %d\t", k - week + 1);
		}
		if (k % 7 == 0)
		{
			printf("\n");
		}
	}


	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int n;
	int i;
	int j;

	scanf_s(" %d", &n);
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= i; j++)
		{
			printf("*");
		}
		printf("\n");
	}

	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int n;
	int i;
	int j;

	scanf_s(" %d", &n);
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= n - i + 1; j++)
		{
			printf("*");
		}
		printf("\n");
	}

	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int n;
	int i;
	int j;

	scanf_s(" %d", &n);
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= i; j++)
		{
			printf("%d * %d = %d  ", j, i, j * i);
		}
		printf("\n");
	}

	return 0;
}*/

/*第一种方法#include <stdio.h>

int main()
{
	int n;
	int i;
	int j;
	int isPrise = 1;
	int sum;

	scanf_s(" %d", &n);
	sum = n - 1;

	if (n <= 1)
	{
		isPrise = 0;
	}
	else if (n <= 2)
	{
		printf("2");
	}
	else if (n <= 3)
	{
		printf("2\n");
		printf("3\n");
	}
	else
	{
		for (i = 2; i <= n; i++)
		{
			isPrise = 1;
			for (j = 2; j * j <= i; j++)
			{
				if (i % j == 0)
				{
					isPrise = 0;
					sum -= 1;
				}
			}
			if (isPrise)
			{
				printf("%d\n", i);
			}
		}
	}

	printf("共有%d个质数\n", sum);

	return 0;
}*/
//第二种方法

/*#include <stdio.h>
#include <math.h>

int main()
{
	int n;
	int i;
	int j;
	int count = 0;

	scanf_s("%d", &n);
	for (i = 2; i <= n; i++)
	{
		for (j = 2; j <= sqrt(i); j++)
		{
			if (i % j == 0)
			{
				break;
			}
		}
		if (j == (int)sqrt(i) + 1)
		{
			printf("%d\n", i);
			count++;
		}
	}
	printf("共有%d质数\n", count);

	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int x1, x2, x3, x4;

	for (x1 = 20; x1 >= 4; x1--)
	{
		for (x2 = x1 - 1; x2 >= 3; x2--)
		{
			for (x3 = x2 - 1; x3 >= 2; x3--)
			{
				for (x4 = x3 - 1; x4 >= 1; x4--)
				{
					if (x2* x3* x4 + x1 * x3 * x4 + x1 * x2 * x4 + x1 * x2 * x3 == x1 * x2 * x3 * x4)
					printf("%d, %d, %d, %d, 0\n", x1, x2, x3, x4);
				}
			}
		}
	}

	return 0;
}*/

/*#include <stdio.h>

int main()
{
	int i;
	long long num;
	int count = 0;
	for (i = 1; i <= 2025; i++)
	{
		num = (long long)i * i * i;
		if (num % 10 == 3)
			count++;
	}

	printf("%d", count);

	return 0;
}*/

/*#include <stdio.h>
#include <math.h>

int main()
{
	int n, i, j, flag, count = 0;
	scanf_s("%d", &n);

	for (i = 2; i <= (n >> 1); i++)
	{
		flag = 1;
		for (j = 2; j <= sqrt(i); j++)
		{
			if (i % j == 0)
				flag = 0;
			break;
		}
		for (j = 2; j <= sqrt(n - i); j++)
		{
			if ((n - i) % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
			count++;

	}

	printf("%d", count);

	return 0;
}*/




