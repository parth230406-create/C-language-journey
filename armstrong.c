 #include<stdio.h>
 #include<math.h>
 int main()
 {
  int num,temp,temp2,dig,x;
  double power;
  double sum=0;
  printf("Enter a num");
  scanf("%d",&num);
  dig=0;
  temp=num;
  temp2=num;
  while(temp>0)
        {
		temp=temp/10;
		dig++;
		}
	while(temp2>0)
	    {
		x=temp2%10;
		temp2=temp2/10;
		power=pow(x,dig);
		sum=sum+power;
		}
		if(num==sum)
           printf("Number is armstrong");
		  else
		  printf("number is not armstrong");
		  }
		
		 
  

