#include<stdio.h>
#include<ctype.h>
int main()
{
char s[200];
int i,f=1;
scanf("%199[^\n]",s);
for(i=0;s[i]!='\0';i++)
{
if(isalpha(s[i]))
{
if(f==1)
s[i]=toupper(s[i]);
else
s[i]=tolower(s[i]);
f=0;
}
if(s[i]=='.'||s[i]=='?'||s[i]=='!')
f=1;
}
printf("%s",s);
return 0;
}