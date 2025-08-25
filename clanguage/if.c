#include<stdio.h>
int main(){
    int age;
    printf("enter the age of the person");
    scanf("%d",&age);
    if (age>=18){
        printf("the person is adult\n he can also vote");
    }
    else{
        printf("the person is a child");
        }
        return 0;
    
}