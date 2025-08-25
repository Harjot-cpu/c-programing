#include<Stdio.h>
int main()
{
    //sum of digits
    int n,i,a,b;
    printf("enter the number");
    scanf("%d",&n);
a= n;
b=0;
while(a>0){
    b=b+a%10;
    a= a/10;
}
printf("the sum of digits = %d",b);
return 0;
}
