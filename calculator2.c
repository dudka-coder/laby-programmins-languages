#include <stdio.h>
#include <math.h>
#include <stdbool.h>

int main() {

    float number1 = 0.0;
    float number2 = 0.0;
    char operator = '-';
    float result = 0.0;
    bool isInteger = false;

    printf("Enter numbers: ");
    scanf("%f%f", &number1, &number2);

    printf("Enter operator (+, -, * or /): ");
    scanf(" %c", &operator);

    switch (operator) {
        case '+': result = number1 + number2;
                 break;
        case '-': result = number1 - number2;
                 break;
        case '*': result = number1 * number2;
                 break;
        case '/': result = number1 / number2;
                 break;
        default : printf("Invalid operator\n");
                 break;
    }
    isInteger = (fabs(result - (int)result) < 0.0000001);
    if (isInteger) {
        printf("Result is: %d\n", (int)result);
    } else {
        printf("Result is: %.2f\n", result);
    }


    return 0;
}