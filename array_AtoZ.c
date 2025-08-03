 #include<stdio.h>
  
  int main()
  {
   
   char arr[26];
   int cnt,count;
   count=0;
   
   for(cnt=0;cnt<26;cnt++)
      {
	   arr[cnt]=cnt+65;
	   count++;
	   printf("%d)%c\n",count,arr[cnt]);
	  }
	  
    } 

