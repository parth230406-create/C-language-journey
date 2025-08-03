#include<stdio.h>
int main()
{
int a,b,c,d,e,f,g;
int max,min,max2;
printf("Enter 7 numbers");
scanf("%d%d%d%d%d%d%d",&a,&b,&c,&d,&e,&f,&g);
max=a;
if(a>max) max=a;
if(b>max) max=b;
if(c>max) max=c;
if(d>max) max=d;
if(e>max) max=e;
if(f>max) max=f;
if(g>max) max=g;
printf("max=%d\n",max);
min=a;
if(a<min) min=a;
if(b<min) min=b;
if(c<min) min=c;
if(d<min) min=d;
if(e<min) min=e;
if(f<min) min=f;
if(g<min) min=g;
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
if(f>max2&&f<max)
max2=f;
if(g>max2&&g<max)
max2=g;
printf("second max=%d\n",max2);
return 0;
}


