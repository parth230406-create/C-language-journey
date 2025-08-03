 #include<stdio.h>
  
  int main()
  {
   int arr[]={0,1,2,3,4,5,6,7,8,9};
   
   int max,min,max2,min2,cnt,cnt2;
   
   int size=sizeof(arr)/sizeof(arr[0]);
   
   max=arr[0];
   min=arr[0];
   
      for(cnt=0;cnt<size;cnt++)
         {
	      if(max<arr[cnt])
	      max=arr[cnt];
	  
	      if(min>arr[cnt])
	      min=arr[cnt];
	   
	     }
	   
   max2=min;
   min2=max;
      
	  for(cnt2=0;cnt2<size;cnt2++) 
	     {
		  if((arr[cnt2]>max2)&&(arr[cnt2]<max))
		     max2=arr[cnt2];
			
		  if((arr[cnt2]<min2)&&(arr[cnt2]>min))
		     min2=arr[cnt2];
		 }
		 
		 printf("max is%d\nmin is%d\n2ndmax is%d\n2ndmin is%d\n",max,min,max2,min2);
		 }
		 

  
	   
	   

