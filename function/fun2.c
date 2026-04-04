#include<stdio.h>
void add(int a,int b){
	int c;
	c=a+b;
	printf("%d",c);
}
void main(){
	int a,b;
	printf("Enter the 1st number ");
	scanf("%d",&a);
	printf("Enter the 2nd number ");
	scanf("%d",&b);
	add(a,b);
}
