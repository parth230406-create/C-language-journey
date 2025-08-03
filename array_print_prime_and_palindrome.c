 #include<stdio.h>
 #include<stdbool.h>
   
   bool printprime(int num)
        {
		 int i;
		 bool flag=true;
		 
		 for(i=2;i<num;i++)
		    {
			 if(num%i==0)
			   {
			    flag=false;
			    break;
			   }
			  }
			  return flag;
			}
			
	bool printpalindrome(int num)
       {
	    int temp,rev;
		rev=0;
		temp=num;
		
		
	   while (temp>0)
    	   {
		    rev=rev*10+temp%10;
			temp=temp/10;
			} 
			 if(rev==num)
		        return true;
			 else
			    return false;
			}
				  	  
   
   int main()
       {
	    int arr[10];
		int i,cnt,size;
		
		printf("Enter 10 numbers");
		
		for(cnt=0;cnt<10;cnt++)
		   {
		    scanf("%d",&arr[cnt]);
		   }
		   
		size=sizeof(arr)/sizeof(arr[0]);
		
		for(i=0;i<10;i++)
		   {
		    if(printprime(arr[i])&&(arr[i]!=0)&&(arr[i]!=1)&&(printpalindrome(arr[i])))
			  {
			   printf("%d\n",arr[i]);
			  }
			  }
			  }
			 

