#include <stdio.h>
void main()
{
    int year,l,y,count=0;
    printf("Enter any year \n");
    scanf("%d",&year);
    y=year;
    while(year!=0)
    {
        l=year%10;
        count++;
        year=year/10;
    }
    if(count==4)
    {
        if(y%400==0||y%4==0&&y%100!=0)
        {
           printf("%d is a leap year\n",y);
        }
    }

         else
        {
            printf("%d is not a leap year\n",y);
        }

}
