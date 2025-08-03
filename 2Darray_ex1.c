 /*2D ARRAY
   An array in a tabulated form containing set number of rows and columns in the format,
    "int arr[rows][columns];",
   is called a 2D array*/
 
 #include<stdio.h>
  
  int main()
      {
	   int arr[3][4]={{1,2,3,4}, 
	                  {5,6,7,8}, 
					  {9,10,11,12}};
	   
	   int rows,cols;
	   
	   for(rows=0;rows<3;rows++)
	      {
		   for(cols=0;cols<4;cols++)
		      {
			   printf("%d\t",arr[rows][cols]);
			  }
		   printf("\n");
		  }
	   }

