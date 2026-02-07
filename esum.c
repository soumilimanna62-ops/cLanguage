#include<stdio.h>
void main()
{
	int i,sum=0,n;
	printf("Enter the Number: ");
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
	if(i%2==0)
	{
	sum=sum+i;	

    }
}
	printf("%d",sum);
	getch();
}
