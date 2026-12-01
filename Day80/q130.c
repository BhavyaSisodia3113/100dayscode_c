#include<stdio.h>
int main()
{
FILE *fp;
char name[30];
int n,i,roll;
float marks;
fp=fopen("student.txt","w");
if(fp==NULL)
return 0;
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%29s%d%f",name,&roll,&marks);
fprintf(fp,"%s %d %.2f\n",name,roll,marks);
}
fclose(fp);
fp=fopen("student.txt","r");
if(fp==NULL)
return 0;
while(fscanf(fp,"%29s%d%f",name,&roll,&marks)==3)
printf("%s %d %.2f\n",name,roll,marks);
fclose(fp);
return 0;
}