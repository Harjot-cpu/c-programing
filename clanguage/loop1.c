#include<stdio.h>
int main(){
    int n,i,sum =0,a;
    printf("enter the value of numbers");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
        printf("enter any number");
        scanf("%d",&a);
        if (a<0)
        {
            continue;
        }
        sum = sum +a;
    }
    printf("the sum of positive numbers is %d",sum);
    return 0;
}