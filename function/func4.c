#include<stdio.h>
int add(int a,int b){
	return a+b;
}
void main(){
	int a,b,c;
	printf("Enter the 1st number ");
	scanf("%d",&a);
	printf("Enter the 2nd number ");
	scanf("%d",&b);
	printf("%d",add(a,b));
}
