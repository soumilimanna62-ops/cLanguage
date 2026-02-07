#include<stdio.h>
void main()
{
	int n,i;
	float sum=0;
	printf("Enter the Number: ");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
	 sum+=(float)(i*i)/((i+1)*(i+1));
	}
	printf("Sum of the Number: %f ",sum+1);
}
