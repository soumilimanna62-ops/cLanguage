#include<stdio.h>
int area(int l,int b)
{
return l*b;
}
void main()
{
	int length,breadth;
	printf("Enter length: ");
	scanf("%d",&length);
	printf("Enter breadth ");
	scanf("%d",&breadth);
	printf("Area: %d\n",area(length,breadth));

}
