#include<stdio.h>
int main()
{
    float p ,r ,t ,si;
    printf("enter the principle , rate ,time");
    scanf("%f %f %f",&p,&r,&t);
    si = (p*r*t)/100;
    printf("The si =%.2f",si);
    return 0;
}