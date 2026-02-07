#include<stdio.h>
void main()
{
	int temp;
	printf("Input day temperature: ");
	scanf("%d",&temp);
	
	if(temp<0)
	{
		printf("Freezing Weather");
	}
	else if(temp<=0 && temp<=10)
	{
		printf("Very Cold Weather");
	}
	else if(temp<=10 && temp<=20)
	{
		printf("Cold Weather");
	}
	else if(temp<=30 && temp<40)
	{
		printf("Normal Temperature");
	}
	else if(temp>=40)
	{
		printf("It's Hot");
	}
	else
	{
		printf("It's Very Hot");
	}
	
  getch();	
}
