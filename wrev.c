#include<stdio.h>
void main()
{
	int n,r,sum=0;
	printf("Enter the Number: ");
	scanf("%d",&n);
	while(n!=0)
	{
		r=n%10;
		sum=sum*10+r;
		n=n/10;
	}
	printf("Sum of the Number is: %d",sum);
}
