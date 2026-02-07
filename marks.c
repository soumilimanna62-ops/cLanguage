#include<stdio.h>
void main()
{
	int phy,chem,math,total;
	printf("Enter the marks obtain in physics: ");
	scanf("%d",&phy);
	printf("Enter the marks obtain in chemistry: ");
	scanf("%d",&chem);
	printf("Enter the marks obtain in mathematics: ");
	scanf("%d",&math);
	
	if(math>=65 && phy>=55 && chem>=50 && math+phy+chem>=190||phy+math>=140)
	{
		printf("The candidate is Eligible");
	}
	else 
	{
		printf("The candidate is not Eligible");
	}
	getch();
}
