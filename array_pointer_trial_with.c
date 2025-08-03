  #include<stdio.h>
  int main()
      {
	   int arr[]={10,20,30,40,50};
	   int *ptr;
	   int cnt;
	   int size;
	   int sum=0;
	   
	   size=sizeof(arr)/sizeof(arr[0]);
	   
	   ptr=arr;
	   
	   for(cnt=0;cnt<size;cnt++)
	      {
		   sum=sum+ *ptr;
		   printf("address=%p value=%d\n",*ptr,ptr);
		   
		   *ptr++;/*Goes to the address that is immediate next of the address arr[0]*/
		  }
		 printf("Sum=%d",sum);
		 }
          /*Pointers are passed by reference*/

