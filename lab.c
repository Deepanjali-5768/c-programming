#include <stdio.h>//Header file
int main()
{
int a,b,sum,sub,mult,div,mod;//variable declaration
printf("Enter the value of a and b\n");
scanf("%d%d",&a,&b);//taking value from user
sum=a+b;
sub=a-b;
mult=a*b;
div=a/b;
mod=a%b;
printf("Sum =%d\nSubtraction =%d\nMultiplication =%d\nDivision=%d\nModulus=%d\n",sum,sub,mult,div,mod);//output
}
