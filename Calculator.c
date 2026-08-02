#include <stdio.h>
int main() {
    float num1, num2, result;
    char operator;

    printf("Enter an operator:\n");
    scanf(" %c", &operator);

    printf("Enter two Numbers:\n");
    scanf("%f %f", &num1 , &num2);

    if (operator == '+')
    {
        result = num1 + num2;
        printf("%.2f" , result);
    }
    else if (operator == '-')
    {
        result = num1 - num2;
        printf("%.2f" , result);
    }
    else if (operator == '*')
    {
        result = num1 * num2;
        printf("%.2f", result);
    }
    else if (operator == '/')
    {
        if (num2 != 0)
        {    
        result = num1 / num2;
        printf("%.2f", result);
        }
        else {
            printf("Number 2 can't be zero");
        }
    }
    else {
        printf("Enter a valid Operator!");
}
}