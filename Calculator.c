// Simple Calculator using switch-case
#include <stdio.h>

int main() {
    char op;
    double a, b, res;

    // Get operator input
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);  // note: space before %c to skip newline

    // Get operands
    printf("Enter two operands: ");
    scanf("%lf %lf", &a, &b);

    // Perform calculation based on operator
    switch (op) {
        case '+':
            res = a + b;
            break;

        case '-':
            res = a - b;
            break;

        case '*':
            res = a * b;
            break;

        case '/':
            if (b == 0) {
                printf("Error! Division by zero is not allowed.\n");
                return 0;
            }
            res = a / b;
            break;

        default:
            printf("Error! Invalid operator '%c'. Please use +, -, *, or /.\n", op);
            return 0;
    }

    // Display result
    printf("Result: %.2lf\n", res);
    return 0;
}