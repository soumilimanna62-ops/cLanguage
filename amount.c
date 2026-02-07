#include<stdio.h>
void main()
{
	int amount,amt;
	printf("Enter the amount: ");
	scanf("%d",&amount);
	
	amt=amount/100;
	printf("Number of 100: %d\n",amt);
	amount=amount%100;
	
	amt=amount/50;
	printf("Number of 50: %d\n",amt);
	amount=amount%50;
	
	amt=amount/20;
	printf("Number of 20: %d\n",amt);
	amount=amount%20;
	
	amt=amount/5;
	printf("Number of 5: %d\n",amt);
	amount=amount%5;
	
}
