#include<stdio.h>
void main()
{
	char str1[10],str2[10];
	int i;
	printf("Enter the string: ");
	scanf("%s",str1);
	
	while(str1[i]!='\0')
	{
		str2[i]=str1[i];
		i++;
	}
	str2[i]='\0';
	printf("The string data is: %s ",str2);
}
