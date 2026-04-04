#include<stdio.h>
#include<math.h>
void main()
{
	int n,c=0,t,r,sum,s;
	printf("Enter the Number: ");
	scanf("%d",&n);
	t=n;
	s=t;
	while(n!=0)
	{
		n=n/10;
		c++;
	}
	while(t!=0)
	{
		r=t%10;
		sum=sum+pow(r,c);
		t=t/10;
	}

	if(s==sum)
{
	printf("This is a armstrong number");
}
    else
{
	printf("This is not a armstrong number");
}

}
