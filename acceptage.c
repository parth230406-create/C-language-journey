#include<stdio.h>
int main()
{
int age;
printf("Enter age");
scanf("%d", &age);
if(age>=18&&age<=75)
{
printf("The candidate is eligible for voting");
}
else if(age<18)
{
printf("The candidate is not eligible for voting");
}
else if(age>75)
{
printf("candidate is senior citizen");
}
else
{
printf("null");
}
return 0;
}

