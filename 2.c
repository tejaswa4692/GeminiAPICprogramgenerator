```c
#include <stdio.h>

int main() {
    double num1, num2, result;
    char operator;

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &operator); // Note the space before %c to consume any leftover newline character

    printf("Enter second number: ");
    scanf("%lf", &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            }
            break;
        case '%':
            if (num2 == 0) {
                printf("Error: Modulo by zero is not allowed.\n");
            } else {
                // Modulo operator (%) in C works only with integer types.
                // We'll cast the doubles to integers for this operation.
                // This might result in loss of precision for non-integer inputs.
                long long int_num1 = (long long)num1;
                long long int_num2 = (long long)num2;
                long long int_result = int_num1 % int_num2;
                printf("%lld %% %lld = %lld\n", int_num1, int_num2, int_result);
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
            break;
    }

    return 0;
}
```