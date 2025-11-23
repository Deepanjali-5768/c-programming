#include <stdio.h>
#include <string.h>
int main()
{
    int i,j;
    for(i=7;i>=1;i--)
    {
        for(j=i;j>=1;j--)
        {
            printf("*");
        }
        printf("\n");
    }
}

