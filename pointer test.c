#include <stdio.h>
int main()
{
    int a=8;int b=9;
    int *r=&a;
    printf("a=%d",*r);
    int **d=&r;
    printf("d=%d",**d);
    int *p=NULL;
    printf("\n=%d",r);
    printf("\n**=%d",p);
}
