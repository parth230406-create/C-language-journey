 #include<stdio.h>
  
  int main()
  {
   
   char arr[10];
   int cnt,count;
   count=0;
   
   for(cnt=0;cnt<10;cnt++)
      {
	   arr[cnt]=cnt+48;
	   count++;
	   printf("%d)%c\n",count,arr[cnt]);
	  }
	  
    } 

