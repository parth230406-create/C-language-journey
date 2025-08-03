#include <stdio.h>
int main()
{
int a,b,c,d,e;
printf("enter 5 number");
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
if(a>b&&a>c&&a>c&&a>d&&a>c)
{
if(b>c&&b>d&&b>e)
{
if(c>d&&c>e)
{
if(d>e)
{
printf("max=%d",d);
}
else
{
printf("max=%d",e);
}
}
else
{
printf("max=%d",c);
}
}
else
{
printf("max=%d",b);
}
}
else
{
printf("max=%d",a);
}
}





