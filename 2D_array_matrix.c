 #include<stdio.h>
  int main()
     {
	  int arr[3][3];
	  int rs,cs,d1,d2,d3,det;
	  
	  printf("Enter 9 numbers in order of matrix");
	  
	  for(rs=0;rs<3;rs++)
	     {
		  for(cs=0;cs<3;cs++)
		     { 
			  scanf("%d",&arr[rs][cs]);
			  printf("%d\t",arr[rs][cs]);
			 }
			 printf("\n");
		 }
	  
	  d1=arr[0][0]*((arr[2][2]*arr[1][1])-(arr[2][1]*arr[1][2]));
	  d2=arr[1][2]*((arr[2][2]*arr[2][0])-(arr[2][0]*arr[1][2]));
	  d3=arr[1][3]*((arr[2][1]*arr[1][0])-(arr[2][0]*arr[1][1]));
	  
	  det=d1-d2+d3;
			  
	  printf("Determinant is %d",det);
	  }
    

