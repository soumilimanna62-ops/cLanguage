#include<stdio.h>
void main()
{
	int a,b;
	printf("Enter the 1st Number: ");
	scanf("%d",&a);
	printf("Enter the 2nd Number: ");
	scanf("%d",&b);
	
	if(a>b)
	{
		printf("The 1st Number is Greater");
	}
	else if(a<b)
	{
		printf("The 2nd Number is Greater");
	}
	else if(a==b)
	{
		printf("The 1st & 2nd Number is Equal");
	}
	else
	{
		printf("The Number is not Equal");
	}
	getch();
}
