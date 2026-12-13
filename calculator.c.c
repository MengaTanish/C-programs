#include <stdio.h>

int main() {
    char op;
    double num1, num2, result;
    char choice;

    do {
        printf("\n--- Simple Calculator ---\n");
        printf("Enter an operator (+, -, *, /): ");
        scanf(" %c", &op);

        printf("Enter first number: ");
        scanf("%lf", &num1);

        printf("Enter second number: ");
        scanf("%lf", &num2);

        switch (op) {
            case '+':
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;

            case '-':
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;

            case '*':
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;

            case '/':
                if (num2 != 0)
                    printf("Result = %.2lf\n", num1 / num2);
                else
                    printf("Error: Division by zero is not allowed.\n");
                break;

            default:
                printf("Invalid operator.\n");
        }

        printf("Do you want another calculation? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Calculator closed.\n");
    return 0;
}
