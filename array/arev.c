#include<stdio.h>
void main()
{
	int n,i,arr[10];
	printf("Enter the Number: ");
	scanf(" %d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf(" %d",&arr[i]);
		
	}
	for(i=n-1;i>=0;i--)
	{
		printf(" %d",arr[i]);
	}
}
