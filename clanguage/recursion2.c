#include<stdio.h>
int factorial(int n);
int main(){
    int n,i;
    printf("enter the number");
    scanf("%d",&n);
    printf("the factorial is =%d",factorial(n));

    return 0;
}
int factorial(int n){
    if (n==1){
        return 1;
    }
    int fac = factorial (n-1) *n;
    return fac;

}