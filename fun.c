#include<stdio.h>
int maximum(int []);
int minimum(int []);

int main()
{
	int n,i,m,a[10],mi;
	printf("Enter the Number: ");
	scanf("%d",&n);
	for(i=0;i<=10;i++)
	{
		scanf("%d",&a[i]);
	}
	m=maximum(a);
	{
		printf("Maximum No:%d",m);
	}
	mi=minimum(a);
	{
		printf("Minimum No:%d",mi);
	}
	return 0;
}
  int maximum(int a[])
  {
  
      int i,m=-32767;
      for(i=0;i<10;i++)
      {
      	if(a[i]>m)
      	{
      		m=a[i];
		  }
	}
	return m;
}
int minimum(int a[])
  {
  
      int i,mi=32767;
      for(i=0;i<10;i++)
	{  
		if(a[i]<mi)
		{
			mi=a[i];
		}
	  }
	  return mi;
 }
 
