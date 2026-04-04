#include<stdio.h>
void main()
{
	char str1[100],str2[100],str3[100];
	int i,j=0;
	printf("Enter the first string: ");
	scanf("%s",str1);
	printf("Enter the second string: ");
	scanf("%s",str2);
	
	for(i=0;str1[i]!='\0';i++){
		str3[j++]=str1[i];
	}
	for(i=0;str2[i]!='\0';i++){
		str3[j++]=str2[i];
	}
	str3[j]='\0';
	printf("The Merged data: %s",str3);

}
