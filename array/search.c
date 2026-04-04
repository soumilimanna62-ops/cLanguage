#include<stdio.h>
void main()
{
	int i,n,arr[10],num;
	printf("Enter the Number: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf(" %d",&arr[i]);	
	}
	printf("Enter the search Number: ");
	scanf("%d",&num);
	for(i=0;i<n;i++)
	{
		if(arr[i]==num)
		{
			printf("Number found at the %d position",i+1);
			break;
		}
		
	}
	if(i==n){
		printf("item not found");
	}
	
}
