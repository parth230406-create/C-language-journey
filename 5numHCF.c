#include<stdio.h>
int main()
{ 
 int a,b,c,d,e,hcf1,hcfm,i,min;
 printf("Enter 5 numbers");
 scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
 
 min=a;
 if(min<a) min=a;
 if(min<b) min=b;
 if(min<c) min=c;
 if(min<d) min=d;
 if(min<e) min=e;
 
 hcfm=min;
 hcf1=1;
 
 for(i=hcfm;i>=hcf1;i--)
    { 
	 if((a%i==0)&&(b%i==0)&&(c%i==0)&&(d%i==0)&&(e%i==0))
	 {
	  printf("HCF= %d",i);
	  break;
	  }
	 }
	 }

