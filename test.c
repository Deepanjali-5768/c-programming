#include <stdio.h>
int main()
{
    float a,b;
    char ch;
    printf("enter a no.\n");
    scanf("%f",&a);
    printf("enter the arithmetic operation to perform\n");
    scanf("%c",&ch);
    printf("enter the second no.\n");
    scanf("%f",&b);
    switch(ch)
    {
case '+':
    printf("Addition of no.=%f\n",a+b);
    break;
case '-':
    printf("Subtraction of no.=%f\n",a-b);
    break;
case '*':
    printf("Multiplication of no.=%f\n",a*b);
    break;
case '/':
    printf("Division of no.=%f\n",a/b);
    break;
case '%':
    int c=(int)(a%b);
    printf("Remainder of no.=%d\n",c);
    break;
    }
}
