#include<stdio.h>
int main()
{
int a,b,cnt,temp,i;
printf("enter 2 numbers");
scanf("%d%d",&a,&b);
if(a>b)
{
temp=a;
a=b;
b=temp;
}
cnt=a;
mylabel:
if(cnt%2==0)
printf("%d\n",cnt);
cnt++;
if(cnt<=b)
goto mylabel;
return 0;
}

