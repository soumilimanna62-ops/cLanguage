#include<stdio.h>
void main()
{
	int i,n,o,d,sum=0,fact;
	printf("Enter the Number: ");
	scanf("%d",&n);
	o=n;
	while(n!=0)
	{
		d=n%10;
		fact=1;
	for(i=1;i<=d;i++)
	{
		fact=fact*i;
	}	
	sum=sum+fact;
	n=n/10;
	}
	if(sum==o)
	printf("This is a strong number");
	else
	printf("This is not a strong number");
}
