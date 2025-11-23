#include <stdio.h>
void fibo(int n,int sum,int a,int b)
{
    if(a<=n)
    {
       fibo(n,sum=a+b,a=b,b=sum);
       printf("%d\n",sum);
    }
}
int main()
{
    int j;
    int x=0,u=0,v=1;
    scanf("%d",&j);
    fibo(j,x,u,v);
}
