#include<stdio.h>// simple calculator
#include<math.h>
int main(void)// 
{
    int a, b;
    char operator;

    printf("Welcome to the number calculator.\n");

    while (1) {
        printf("Enter two numbers: ");// bu akmak bolmazym yaly barlaayr yazan zadymy sanmy ay so 
        
        if (scanf("%d %d", &a, &b) != 2) {
            printf("wrong input bro.\n");
            return 0;
        }

        printf("Enter an operator (+, -, *, /, k, r, ): ");
        scanf(" %c", &operator);
    

        if (operator == '+') {
            printf("%d + %d = %d\n", a, b, a + b);
        } else if (operator == '-') {
            printf("%d - %d = %d\n", a, b, a - b);
        } else if (operator == '*') {
            printf("%d * %d = %d\n", a, b, a * b);
        } else if (operator == '/') {
            if (b != 0) {
                printf("%d / %d = %.2f\n", a, b, (double)a / b);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
        } else if (operator == 'k') {
            printf("The square of %d is %d\n", a, a * a);
            printf("The square of %d is %d\n", b, b * b);
        } else if (operator == 'r') {
            printf("The square root of %d is %.2f\n", a, sqrt((double)a));
        } else {
            printf("Invalid operator.\n");
        }
    }

    return 0;
}






