#include<stdio.h>
int main(){
    int n,i,a;
    printf("enter the number");
    scanf("%d",&n);
    for(i=2;i<=100;i++)
    {
        if(n%i==0){
            printf("\n%d is divisible by%d",n,i);
        }
        else{
            continue;
        }
    }
    return 0;
}