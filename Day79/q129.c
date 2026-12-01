#include<stdio.h>
int main()
{
FILE *fp;
int n,sum=0,count=0;
fp=fopen("numbers.txt","r");
if(fp==NULL)
return 0;
while(fscanf(fp,"%d",&n)==1)
{
sum=sum+n;
count++;
}
printf("Sum: %d\n",sum);
if(count>0)
printf("Average: %.2f",(float)sum/count);
fclose(fp);
return 0;
}