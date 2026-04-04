#include<stdio.h>
void main()
{
	int n,i,arr[10],sum=0;
	printf("Enter the Number: ");
	scanf(" %d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf(" %d",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+arr[i];
	}
	printf("the Sum of the Numbers:%d",sum);
}
