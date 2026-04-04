#include<stdio.h>
void main()
{
	int r,c,i,j,n,m,arr[10][10],arr1[10][10],sum[10][10];
	printf("Enter the row number: ");
	scanf("%d",&n);
	printf("Enter the column number: ");
	scanf("%d",&m);
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			printf("Enter the element: ");
			scanf("%d",&arr[i][j]);
		}
	}
	printf("Enter the row number: ");
	scanf("%d",&r);
	printf("Enter the column number: ");
	scanf("%d",&c);
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("Enter the element: ");
			scanf("%d",&arr1[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			sum=arr[i][j]+arr1[i][j];
		}
		
	}
	printf("the Sum of all elements:%d",sum);

}
