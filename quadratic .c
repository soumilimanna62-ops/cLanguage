#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c,dis,root1, root2,real,img;
	printf("Enter the value of a b c: ");
	scanf("%f%f%f",&a,&b,&c);
	dis=b*b-4*a*c;

	if(dis>0)
	{
		root1=(-b+sqrt(dis))/(2*a);
		root2=(-b-sqrt(dis))/(2*a);
		printf("root1= %f +%f\n ",root1);
		printf("root2= %f + %f\n ",root2); 
	}
	else if(dis==0)
	{
		root1=root2=-b/(2*a);
	printf("root1= %f +%f\n ",root1,root2);
	}
	else if(dis<0)
	{
		real= -b/(2*a);
		img=sqrt(-dis)/(2*a);
		
		printf("%f+i%f\n",real,img);
		printf("%f-i%f",real,img); 
	}
	return 0;
}
