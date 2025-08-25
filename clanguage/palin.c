#include<stdio.h>
int main(){
    //check palindtrome number
    int n,i,a,b;
    printf("enter the element");
    scanf("%d",&a);
    b= a;
    n=0;
    while (b>0)
    {
        n= n*10+a%10;
        a=a/10;


    }
    if (n==b){
        printf("%d is palindrome number",b);
    }
    else{
        printf("%d is not palindrome number",b);
    }
return 0;
}