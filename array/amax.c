#include<stdio.h>
void main()
{
	int i,n,arr[10],max,min;
	printf("Enter the Number: ");
	scanf(" %d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter the element: ");
		scanf(" %d",&arr[i]);	
	}
	max=arr[0];
	min=arr[0];
	for(i=0;i<n;i++)
	{
		if(arr[i]>max)
		max=arr[i];
		if(arr[i]<min)
		min=arr[i];
	}
	printf("Number of max elements: %d\n",max);
	printf("Number of min elements: %d\n",min);
}

