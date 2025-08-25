#include<stdio.h>
#include<math.h>
int main(){
    int a,b;
    //swap the value of a and b
    printf("to swap the values\n");
    printf("enter the value of a");
    scanf("%d",&a);
    printf("enter the value of b");
    scanf("%d",&b);
    a= a+b;
    b= a-b;
    a= a-b;
    printf("the value of a is %d\n",a);
printf("the valueof b is %d\n",b);
return 0;
}