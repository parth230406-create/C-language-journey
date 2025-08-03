 #include<stdio.h>
 int main()
 {
  int a,b,c,d,e,lcmax,lcmin,max,i;
  printf("enter 5 numbers");
  scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
  
  max=a;
  if(a>max) max=a; 
  if(b>max) max=b;
  if(c>max) max=c;
  if(d>max) max=d;
  if(e>max) max=e;
  
  lcmin=max;
  lcmax=a*b*c*d*e;
  
  for(i=lcmin;i<=lcmax;i++)
   { 
     if((i%a==0)&&(i%b==0)&&(i%c==0)&&(i%d==0)&&(i%e==0))
	   {
	    printf("LCM= %d\n",i);
		break;
	   }
	  }
	  return 0;
	}
  

