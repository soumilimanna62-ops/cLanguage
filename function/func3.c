#include<stdio.h>
int add(){
	int a,b,c;
	printf("Enter the 1st number ");
	scanf("%d",&a);
	printf("Enter the 2nd number ");
	scanf("%d",&b);
	c=a+b;
	return c;
}
void main(){
printf("%d",add());
}
