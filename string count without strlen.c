#include<stdio.h>
int main()
{
char str[20];
int i,count=0;
printf("Enter a String:");
scanf("%s",&str);
for(i=0;str[i]!='\0';i++)
count=count+1;
printf("The String Count is%d",count);
return 0;
}