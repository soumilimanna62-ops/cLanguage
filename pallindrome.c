#include<stdio.h>
void main()
{
	int n,rem,rev=0,t;
	printf("Enter the Number: ");
	scanf("%d",&n);
	t=n;
	while(n>0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}

	if(t==rev)
	{
		printf("The Number is Pallindrome");
	}
	else
	{
		printf("The Number is not Pallindrome");
	}
}
