#include<stdio.h>
int main()
{
	int n1,n2,i,n,a=0,b=1,c;
	printf("Enter the Numbers= ");
	scanf("%d",&n2);
	if(n1==a||n1==b||n2==a||n2==b)
	{
		printf("Fibonacci number");
	}
	 else
	 {
	 	c=a+b;
	 	while(c<n2)
	 	{
	 	a=b;
	 	b=c;
	 	c=a+b;
	 	
	    }
	 if(c==n2)
	   {
	 	printf( "fibbonaci series");
	   }
	 else
	  {
	  	printf("is not fibbonaci series");
	  }
    }
	return 0;

}
