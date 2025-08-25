#include<stdio.h>
#include<math.h>

int main()
{
    float pi = 3.14;
    float r;
    float cir;
    float area;
    
    printf("Enter the radius of the circle: ");
    scanf("%f", &r);
    
    cir = 2 * pi * r;
    area = pi * r * r;
    
    printf("The circumference of the circle = %.2f\n", cir);
    printf("The area of the circle = %.2f\n", area);
    
    return 0;
}
