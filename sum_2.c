#include<stdio.h>
void main()
{
	int n,i;
	float sum=0;
	printf("Enter the Number: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		sum=sum+1/(float)(i*i);
	}
	printf("Sum of the Numbers= %f",sum);
	
}
