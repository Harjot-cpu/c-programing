#include<stdio.h>
int main(){
    int n,i;
    printf("enetr the no of time you want to enter the number");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        printf("%d",i);
        if(i==7){
            break;
        }
    }
    return 0;
}