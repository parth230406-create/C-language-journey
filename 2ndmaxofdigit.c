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
  min=temp%10;
  
  while(temp>0)
  { 
   if(temp%10<min)
   min=temp%10;
   temp=temp/10;
  }

  temp=num;
  max2=min;

       while(temp>0)
	   {
	    if((temp%10>max2) && (temp%10<max))
		max2=temp%10;
		
		temp=temp/10;
		}
		
		
		printf("second max is %d",max2);


 return 0;
}
		
	     
  
  

