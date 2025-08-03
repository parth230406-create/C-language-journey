 /*Dynamic Memory Allocation*/
 /*Accept n numbers by user and print thri summation (using Dynamic Memory Allocation)*/
  #include<stdio.h>
    int main()
	 {
	  int n;
	  int cnt;
	  int *ptr;
	  int sum=0;
	  
	  printf("Enter number of terms u want to enter");
	  scanf("%d",&n);
	  
	  ptr=(int*)malloc(n*sizeof(int));
	  
	  for(cnt=0;cnt<n;cnt++)
	     {
		  printf("Enter %d number\n",(cnt+1));
		  scanf("%d",&ptr[cnt]);
		 }
		
      for(cnt=0;cnt<n;cnt++)
	     {
		  sum=sum+ptr[cnt];
		 }
		 
		 printf("The sum is %d",sum);
		 return 0;
		 }
	   
  

