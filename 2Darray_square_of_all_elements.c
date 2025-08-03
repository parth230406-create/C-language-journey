 #include<stdio.h>
  
  int main()
      {
	   int arr[3][4];
	   int rows,cols;
	   
	   printf("Enter 12 numbers");
	   
	   for(rows=0;rows<3;rows++)
	      {
		   for(cols=0;cols<4;cols++)
		      {
			   scanf("%d",&arr[rows][cols]);
			   printf("%d\t",(arr[rows][cols])*(arr[rows][cols]));
			  }
		   printf("\n");
		  }
	   }

