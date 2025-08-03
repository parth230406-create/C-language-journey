#include<stdio.h>
int main()
{
int a,b,c,d,e;
int max,min,max2;
printf("Enter 5 numbers");
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
max=a;
if(a>max) max=a;
if(b>max) max=b;
if(c>max) max=c;
if(d>max) max=d;
if(e>max) max=e;
printf("max=%d\n",max);
min=a;
if(a<min) min=a;
if(b<min) min=b;
if(c<min) min=c;
if(d<min) min=d;
if(e<min) min=e;
printf("min=%d\n",min);
if(min==max)
{
printf("U have entered all numbers the same\n cannot find second max");
exit(0);
}
max2=min;
if(a>max2&&a<max)
max2=a;
if(b>max2&&b<max)
max2=b;
if(c>max2&&c<max)
max2=c;
if(d>max2&&d<max)
max2=d;
if(e>max2&&e<max)
max2=e;
printf("second max=%d\n",max2);
return 0;
}


