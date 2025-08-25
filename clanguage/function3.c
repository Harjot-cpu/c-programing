#include<Stdio.h>
#include<math.h>
float sqarea(float side);
float recarea(float a , float b);
float circlearea(float r);
 int main(){
    float side,a,b,r;
 printf("enter the side of aquare");
 scanf("%f",&side);
 printf("\nthe area of aquare= %f",sqarea(side));
printf("enter the side of rec");
 scanf("%f",&a);
 printf("enter the breath of rec");
 scanf("%f",&b);
 printf("\nthe area of aquare= %f",recarea(a,b));
printf("enter the radius of circle");
 scanf("%f",&side);
 printf("\nthe area of radius= %f",circlearea(r));



return 0;
 }
  float sqarea(float side){
    return side*side;
  }
  float circlearea(float r){
    return 3.14*r*r;
  }
  float recarea(float a,float b){
    return a*b;
  }