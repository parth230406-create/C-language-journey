/*In this program we take max=9 as there is no single digit number greater than 9
  A very interesting logic */





#include<stdio.h>
int main()
{
int num,max,min,temp,min2;


printf("Enter a number");
scanf("%d",&num);
temp=num;


  min=temp%10;
  
  while(temp>0)
   {
    if(temp%10<min)
	min=temp%10;
	temp=temp/10;
   }
   
   temp=num;
   min2=9;
   
   while(temp>0)
   {
    if((temp%10<min2) && (temp%10>min))
	min2=temp%10;
	
	temp=temp/10;
   }
   printf("second min= %d",min2);
   
   return 0;
   }

