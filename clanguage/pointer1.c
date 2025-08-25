#include<stdio.h>
int main()
{
    int x;
    int *ptr;
ptr  =&x;
*ptr =0;
printf("%d",x);
*ptr += 5;
printf("%d",x);
return 0;
}