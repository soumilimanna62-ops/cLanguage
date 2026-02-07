#include<stdio.h>
void main()
{
	int i,j,t;
	printf("Enter the Target Number: ");
	scanf("%d",&t);
	
	for(i=1;i<=6;i++)
	{
		for(j=1;j<=6;j++)
		{
			if(i+j==t)
			{
				printf("(%d,%d)\n",i,j);
			}
		}
	}
}
