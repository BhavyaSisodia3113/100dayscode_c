#include<stdio.h>
#include<ctype.h>
int main()
{
FILE *fp;
int c,v=0,k=0;
fp=fopen("input.txt","r");
if(fp==NULL)
return 0;
while((c=fgetc(fp))!=EOF)
{
c=tolower(c);
if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
v++;
else if(c>='a'&&c<='z')
k++;
}
printf("Vowels: %d\n",v);
printf("Consonants: %d",k);
fclose(fp);
return 0;
}