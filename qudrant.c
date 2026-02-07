#include<stdio.h>
void main()
{
	int x,y;
	printf("Enter the 1st integer: ");
	scanf("%d",&x);
	printf("Enter the 2nd Integer: ");
	scanf("%d",&y);
	
    if(x>0 && y>0)
	{
	printf("1st qudrant");
    }
	else if(x<0&&y>0)
	{
	printf("2nd qudrant");
	}
	else if(x<0&&y<0)
	{
	printf("3rd qudrant");
	}
	else if(x>0&&y<0)
	{
	printf("4th qudrant");
    }
    getch();
}
