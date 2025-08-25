#include<stdio.h>
void swap ( int a, int b);

int main(){
    int n,i;
    printf("entre the first number =");
    scanf("%d",&n);
      printf("entre the second number =");
    scanf("%d",&i);
    swap (n,i);
    return 0;
}
void swap (int a , int b){
    int t= a;
    a = b;
    b =t ;
    printf("the value of a =%d & the value of b =%d", a ,b);
}