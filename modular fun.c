#include <stdio.h>
int fun(int x,int y)
{
    int sum=x*x+y*y+1;
    return sum;
}
int great(int x,int y)
{
    int r;
    if(x>y)
    r=x;
    else
    r=y;
    return r;
}
int main()
{
    int a,b,w;
    scanf("%d%d",&a,&b);
    w=fun(a,b);
    printf("%d\n",w);
    int max=great(a,b);
    printf("maximum=%d",max);
    return 0;
}
