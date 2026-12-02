#include<stdio.h>
#include<string.h>
int main(){
char str[100];
int i=0;

printf("Enter a String:");
fgets(str,sizeof(str),stdin);
//gets(str);
//i=strlen(str);
//the statements given above gets and i can also be used
//these are the 3 ways to do it
while(str[i]!='\0')
{
i++;
}
printf("Length of String = %d\n",i);
return 0;
}
