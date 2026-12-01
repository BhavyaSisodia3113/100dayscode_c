#include<stdio.h>
#include<ctype.h>
int main()
{
FILE *a,*b;
int c;
a=fopen("input.txt","r");
if(a==NULL)
return 0;
b=fopen("output.txt","w");
if(b==NULL)
{
fclose(a);
return 0;
}
while((c=fgetc(a))!=EOF)
fputc(toupper(c),b);
fclose(a);
fclose(b);
return 0;
}