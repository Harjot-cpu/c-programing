#include<stdio.h>
int main(){
    int age =22;
    int*ptr = &age;
    // ptr the loction of age 
    //& represent adress
    int _age =  *ptr;
    printf("%d",_age);
    // %p is used to print adress of data stored
    printf("\n%p",&age);
    // %u is unsigned int and gie easy form of adress
    printf("\n%u", ptr);
    printf("\n%d",*(&age));
    return 0;
}
