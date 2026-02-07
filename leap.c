#include<stdio.h>
void main()
{
	int yr;
	printf("Enter the year: ");
	scanf("%d",&yr);
	
	if(yr%400==0)
	{
		printf("This is a leap year");
	}
	else if(yr%100==0)
	{
		printf("This is not a leap year");
	}
	else if(yr%4==0)
	{
		printf("This is a leap year");
	}
	else
	{
		printf("This is not a leap year");
	}
	
  getch();
}
