#include<stdio.h>
#include<math.h>

int main()
{
    int a;
    float =b;
    
    do {
        printf("Enter a non-negative integer: ");
        scanf("%d", &a);
        
        if (a < 0) {
            printf("Error: Please enter a non-negative number.\n");
        }
    } while (a < 0);
    
    b = sqrt(a);
    printf("Square root of %d is %f\n", a, b);
    
    return 0;
}
