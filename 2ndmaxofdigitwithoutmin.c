/*In this program we take min=0 as there is no single digit number smaller than 0 except '-ve'.
   But as a single digit number which is a part of another whole number cannot be negative.
   For example: -7 cannot be a digit of +789 so this logic is applicable here
   A very interesting logic */





 #include<stdio.h>
 int main()
 {
  int num,max,min,max2,temp,temp2,x;
  
  
  printf("Enter a number");
  scanf("%d",&num);
  temp=num;
  
  max=num%10;
  
  while(temp>0)
  { 
   if(temp%10>max)
   max=temp%10;
   temp=temp/10;
  } 
  
  

  temp=num;
  max2=0;

       while(temp>0)
	   {
	    if((temp%10>max2) && (temp%10<max))
		max2=temp%10;
		
		temp=temp/10;
		}
		
		
		printf("second max is %d",max2);


 return 0;
}

