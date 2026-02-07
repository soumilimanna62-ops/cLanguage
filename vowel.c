#include<stdio.h>
void main()
{
	
    char v;
	printf("Enter the Letter: ");
	scanf("%d",&v);
	
	if(v=='a'||v=='e'||v=='i'||v=='o'||v=='u'||v=='A'||v=='E'||v=='I'||v=='O'||v=='U')
	{
		printf("This is a vowel");
	}
	else
	{
		printf("This is a consonant");
	}
	getch();
}
