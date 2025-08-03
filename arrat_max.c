 #include<stdio.h>
  
  int main()
  {
   int arr[]={1,2,3,4,5,6};
   
   int max,min,max2,min2,cnt;
   
   int size=sizeof(arr)/sizeof(arr[0]);
   
   max=arr[0];
   
   for(cnt=0;cnt<size;cnt++)
      {
	   if(max<arr[cnt])
	     max=arr[cnt];
	  }
	  printf("%d",max);
	  }

