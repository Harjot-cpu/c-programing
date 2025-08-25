#include<stdio.h>
int main(){
    int a,b,c,i;
    printf("enter the number");
    scanf("%d",&a);
    b=a;
    c=0;
    while(b>0){
        c=c*10+b%10;
        b=b/10;
    }
    printf("the rev of the number = %d",c);
    return 0;
}