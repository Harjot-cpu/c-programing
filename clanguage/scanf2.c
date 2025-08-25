#include<stdio.h>
#include<math.h>
int main()
{
    float p,r,t,si;
    printf("enter the principal amount");
    scanf("%f",&p);
    printf("\nenter the rate ");
scanf("%f",&r);
printf("enter the time");
scanf("%f",&t);
si = r*t*p;
printf("the compound intrest = %f",si);
return 0;
// do same with finding volume and degree to farenheit
}