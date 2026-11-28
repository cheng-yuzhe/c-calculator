#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("Please enter an expression with two numbers and four arithmetic operators:\n");
    scanf("%lf %c %lf", &a, &op, &b);
    if (op == '+') {
        printf("%.2f %c %.2f = %.2f\n", a, op, b, a + b);
    } else if (op == '-') {
        printf("%.2f %c %.2f = %.2f\n", a, op, b, a - b);
    } else if (op == '*') {
        printf("%.2f %c %.2f = %.2f\n", a, op, b, a * b);
    } else if (op == '/') {
        if (b == 0) {
            printf("Cannot divide by zero.\n");
        } else {
            printf("%.2f %c %.2f = %.2f\n", a, op, b, a / b);
        }
    } else {
        printf("%c is invalid.\n", op);
    }
    return 0;
}
