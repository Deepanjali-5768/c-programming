#include <stdio.h>
int main()
{
int i;
int sum=0;
for(i=101;i<=199;i++)
{
if(i%5==0)
sum=sum+i;
}
printf("Sum of integers between 101 to 199= %d",sum);
}
