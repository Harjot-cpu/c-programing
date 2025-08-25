#include<stdio.h>
int main(){
    int n,i,a,b,c;
    b=0;
    a= 1;
    printf("enter the number of terms");
    scanf("%d",&n);
    printf("the fibbonic series =\n");
    printf("%d",b);
    printf("%d",a);
    for(i=0;i<=n;i++)
    {
        c= a+b;
        b= a;
        a= c;
        printf("%d",c);
    }
    return 0;
}
