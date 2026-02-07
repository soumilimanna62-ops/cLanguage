#include<stdio.h>
void main()
{
	int n,i,j;
    float sum=0,fact=1;
	printf("Enter the Number: ");
	scanf("%d",&n);
	
	for(i=2;i<=n;i++)
	{
		fact=fact*i;
		sum+=1/fact;
	}
	printf("Sum of the Numbers= %f",sum+1);
}
