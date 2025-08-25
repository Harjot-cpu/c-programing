#include<stdio.h>
int main()
{
    int age;
    printf("enter the age of the person");
    scanf("%d",&age);
    age >= 18 ? printf("adult person") : printf("not a adult")  ;
    return 0;
}