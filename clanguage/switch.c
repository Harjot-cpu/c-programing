#include<stdio.h>
int main(){
    char oper;
    float a, b, result;
    
    printf("Enter the first number: ");
    scanf("%f", &a);
    
    printf("Enter the second number: ");
    scanf("%f", &b);
    
    printf("Enter the operator (+, -, *, /): ");
    scanf(" %c", &oper);
    
    switch(oper)
    {
        case '+':
            result = a + b;
            printf("The sum = %f\n", result);
            break;
   
        case '-':  
            result = a - b;
            printf("The difference = %f\n", result);
            break;

        case '*':
            result = a * b;
            printf("The product = %f\n", result);
            break;

        case '/':
            if(b != 0)
            {
                result = a / b;
                printf("The division result = %.2f\n", result);
            }
            else
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
            
        default:
            printf("Invalid operator!\n");
            break;
    }
    
    return 0;
}
