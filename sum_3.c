#include<stdio.h>
void main()
{
	int n,i;
	float sum=0;
	printf("Enter the Number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		sum=sum+1/(float)i;
	}
	printf("Sum of the Number: %f",sum);
	
}
