#include<stdio.h>
void main()
{
int number,rev=0,rem,temp;
printf("Enter the number");
scanf("%d",&number);
temp=number;
while(number!=0)
{
rem=number%10;
rev=rev*10+rem;
number=number/10;
}
if(rev==temp)
{
printf("number is palindrome");
}
else
{
printf("number is not palindrome");
}
}
