#include<Stdio.h>
int main(){
    int n,i,a,b;
    //to find armstrong number
printf("enter the number");
scanf("%d",&b);
a=b;
n=0;
while(a>0){
 n = n + (a%10)*(a%10)*(a%10);
 a= a/10;
}
if (n==b)
{
    printf("the number is armstrong");

}
else{
    printf("the number is not armstrong");

}
return 0;
}