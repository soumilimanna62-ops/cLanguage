#include<stdio.h>
void main()
{
	int i,j,n,arr[10],temp;
	printf("Enter the Numbers: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf(" %d",&arr[i]);	
	}
	
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(arr[i]>arr[j])
			{
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
	printf("after arranging in: ");
	for(i=0;i<n;i++)
	{
		printf(" %d",arr[i]);
	}
	
}
