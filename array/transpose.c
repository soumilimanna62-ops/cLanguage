#include<stdio.h>
void main()
{
	int i,j,n,m,arr[10][10],transpose[10][10];
	printf("Enter the row number: ");
	scanf("%d",&n);
	printf("Enter the column number: ");
	scanf("%d",&m);
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			printf("Enter the matrix Elements: ");
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			transpose[j][i]=arr[i][j];
		}
	}
	printf("\nTranspose of a matrix:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			printf("%d ",transpose[i][j]);
		}
	printf("\n");
    }
	
}
