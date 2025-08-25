#include<stdio.h>
int add(int a, int b);
int sub(int a ,int b);
void givetable(int n);
int main(){
int a,b,n;
printf("enter the value of a");
scanf("%d",&a);
printf("enter the value of b");
scanf("%d",&b);
printf("enter the value of n");
scanf("%d",&n);
int s= add( a, b);
givetable(n);//argument or actual parameetre
int v = sub (a,b);
printf("\nthe sum = %d",s);
return 0;


}
void givetable(int n)//parametre of formal parametre
{
    for (int i=10;i>=1;i--)
    {
        printf("%d*%d",i,n);
    }
}
int add (int x,int y){
    int s= x+y;
    return s;
}int sub(int x,int y)
{int v= x-y;
    printf("the sub = %d",v);
}