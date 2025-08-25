#include<stdio.h>
int sumNn(int n);
int main()
{
int n;
printf ("enter the no of times");
scanf("%d",&n);
printf("the sum =%d",sumNn(n));
return 0;
}
 int sumNn(int n)
    {
        if(n==1){
            return 1;
        }
    int sumMmin = sumNn(n-1)+n ;
    return sumMmin;
}