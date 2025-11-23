// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int a,b;
    scanf("%d%d",&a,&b);// Write C code here
    printf("%d\t%d\n",a,b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("%d\t%d",a,b);

    return 0;
}
