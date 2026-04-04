#include<stdio.h>
void main()
{
	char str[100];
	int i,no=0,ap=0,sc=0;
	printf("Enter the string: ");
	scanf("%s",str);
	
	for(i=0;str[i]!='\0';i++)
	{
		if((str[i]>='A'&& str[i]<='Z' )||(str[i]>='a'&&str[i]<='z'))
		{
			ap++;
		}
	
	else if(str[i]>='0'&&str[i]<='9')
	{
		no++;
	}
	else 
	{
		sc++;
	}
}
	printf("Alphabets: %d\n",ap);
	printf("Numbers: %d\n",no);
	printf("Special Characters: %d\n",sc);
}
