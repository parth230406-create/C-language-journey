 #include<stdio.h>
 int main()
 {
  int num,max,min,min2,temp;
  
  
  printf("Enter a number");
  scanf("%d",&num);
  temp=num;
  
  max=temp%10;
  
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
  min2=max;

       while(temp>0)
	   {
	    if((temp%10<min2) && (temp%10>min))
		min2=temp%10;
		
		temp=temp/10;
		}
		
		
		printf("second min is %d",min2);


 return 0;
}
		
	     
  
  

