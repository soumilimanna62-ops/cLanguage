#include<stdio.h>
void main()
{
	int i,j;
	for(i=1;i<=3;i++)
	{
	for(j=1;j<=6;j++)
	{
		
	if(j<=i || j>=7-i)
	{
	printf("*");
    }
	else
	printf(" ");
	}
	printf("\n");
	}
	
}
