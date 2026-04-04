#include<stdio.h>
void main()
{
	int n,arr[10],i;
	printf("Enter the Number: ");
	scanf(" %d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf("%d",&arr[i]);
	}
	 for(i=0;i<n;i++)
	{
		printf("%d",arr[i]);
	}
	
}
