#include <stdio.h>
int pro=1;
int fact(int n)
{
    if(n!=0)
    {
        pro=1;
      int ans=jjj(n);
      fact(n-1);
      printf("%d!=%d\n",n,ans);
    }
    return 0;
}
int jjj(int i)
{
    if(i!=0)
    {
    pro= pro*i;
    jjj(i-1);
    }
    return pro;
}
int main()
{
    printf("Enter a no.\n");
    int x;
    scanf("%d",&x);
    fact(x);
}
