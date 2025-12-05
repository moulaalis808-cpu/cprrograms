#include<stdio.h>
int main()
{
    int year;
    printf("Enter the year");
    scanf("%d",year);
    if((year%4 ==0 && year%100 !=0)||(year%100==0))
    printf("it is leap year");
    else
    printf("not a leap year");
    return 0;
}