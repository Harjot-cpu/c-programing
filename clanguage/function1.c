#include<stdio.h>
//function prototype
void printhello();
void printbro();
int main()
{int i;
    printf("entre 1 for hello and 2 for bro");
    scanf("%d",&i);
    if (i==1 || i==2){
        if (i==1){
            printhello();//function ccall
        }else{
            printbro();
        }
    }else{
        printf("wrong data is added");    }
return 0;

}
void printhello(){
printf("hello\n");
}
void printbro(){
    printf("bro");
}