 #include<stdio.h>
  
  int main()
      { 
	   int arr1[5];
	   int arr2[5];
	   
	   int i,cnt,size1,size2,j,i1,j1;
	   
	   printf("Enter 5 elements in array 1");
	   
	   for(i1=0;i1<5;i1++)
	      {
		   scanf("%d",&arr1[i1]);
		  }
		  
	   printf("Enter 5 elements in array 2");	  
	   
	   for(j1=0;j1<5;j1++)
	      {
		   scanf("%d",&arr2[j1]);
		  }
	   
	   
	   size1=sizeof(arr1)/sizeof(arr1[0]);
	   size2=sizeof(arr2)/sizeof(arr2[0]);
	   
	   printf("The common elements are\n");
	   
	   for(i=0;i<size1;i++)
	      {
		   for(j=0;j<size2;j++)
		      {
			   if(arr1[i]==arr2[j])
			     {
				  printf("%d\n",arr2[j]);
				 }
			  }
		  }
		 }

