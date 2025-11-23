#include <stdio.h>
void swap(int x,int y)
{
    int c=x;
    x=y;
    y=c;
    printf("Swapped no.=\n%d\n%d",x,y);
}
int main()
{
    int a,b;
    printf("enter two no.\n");
    scanf("%d%d",&a,&b);
    swap(a,b);
}
