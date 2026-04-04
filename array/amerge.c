#include<stdio.h>
void main()
{
	int i,n1,n2,arr1[10],arr2[10],arr3[10],j=0;
	printf("Enter size of first array: ");
	scanf(" %d",&n1);
	
	for(i=0;i<n1;i++)
	{
		printf("Enter the first element: ");
		scanf(" %d",&arr1[i]);	
	}
	printf("Enter size of second array: ");
	scanf(" %d",&n2);
	
	for(i=0;i<n2;i++)
	{
		printf("Enter the second element: ");
		scanf(" %d",&arr2[i]);	
	}
	for(i=0;i<n1;i++)
	{
		arr3[j++]=arr1[i];
			
	}
	for(i=0;i<n2;i++)
	{
		arr3[j++]=arr2[i];
			
	}
	for(i=0;i<n1+n2;i++)
{
	printf("%d",arr3[i]);
}
	
}
