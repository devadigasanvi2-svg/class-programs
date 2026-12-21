#include<stdio.h>
void main()
{
int p,t,r,si;
printf("Enter the value for principle amount,time,rate");
scanf("%d%d%d",&p,&t,&r);
si=(p*t*r)/100;
printf("The simple interest is %d",si);
}
