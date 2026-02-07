#include<stdio.h>
void main()
{
	int n,c=0;
	printf("Enter the Number: ");
	scanf("%d",&n);
	while(n!=0)
	{
		n=n/10;
		c++;
	}
	printf("The digits are: %d",c);
}
