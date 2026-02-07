#include<stdio.h>
#include<math.h>
void main(){
	int ans, base,power;
	printf("Enter the base: ");
	scanf("%d",&base);
	printf("Enter the power: ");
	scanf("%d",&power);
	ans=pow(base,power);
	printf("%d",ans);
}
