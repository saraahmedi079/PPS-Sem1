#include<stdio.h>
int main()
{
char str[100];
char *p;
int i=0;
printf("Enter any string: ");
fgets(str,sizeof(str),stdin);
p=str;
while(*p!='\0' && *p!='\n')
{
i++;
p++;
}
printf("Length of String = %d", i);
return 0;
}
