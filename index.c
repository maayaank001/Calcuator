#include <stdio.h>
#include <math.h>

// Define M_PI if not defined
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Function declarations
void showMenu();
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);
int modulus(int a, int b);
double power(double base, double exp);
double squareRoot(double num);
double sine(double angle);
double cosine(double angle);
double tangent(double angle);
double logarithm(double num);

int main() {
    int choice;
    float num1, num2;
    int int1, int2;

    do {
        showMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Addition
                printf("Enter two numbers: ");
                scanf("%f %f", &num1, &num2);
                printf("Result = %.2f\n", add(num1, num2));
                break;

            case 2: // Subtraction
                printf("Enter two numbers: ");
                scanf("%f %f", &num1, &num2);
                printf("Result = %.2f\n", subtract(num1, num2));
                break;

            case 3: // Multiplication
                printf("Enter two numbers: ");
                scanf("%f %f", &num1, &num2);
                printf("Result = %.2f\n", multiply(num1, num2));
                break;

            case 4: // Division
                printf("Enter two numbers: ");
                scanf("%f %f", &num1, &num2);
                if (num2 != 0)
                    printf("Result = %.2f\n", divide(num1, num2));
                else
                    printf("Error: Division by zero!\n");
                break;

            case 5: // Modulus
                printf("Enter two integers: ");
                scanf("%d %d", &int1, &int2);
                if (int2 != 0)
                    printf("Result = %d\n", modulus(int1, int2));
                else
                    printf("Error: Division by zero!\n");
                break;

            case 6: // Power
                printf("Enter base and exponent: ");
                scanf("%f %f", &num1, &num2);
                printf("Result = %.2f\n", power(num1, num2));
                break;

            case 7: // Square Root
                printf("Enter a number: ");
                scanf("%f", &num1);
                if (num1 >= 0)
                    printf("Result = %.2f\n", squareRoot(num1));
                else
                    printf("Error: Negative number!\n");
                break;

            case 8: // Sine
                printf("Enter angle in degrees: ");
                scanf("%f", &num1);
                printf("sin(%.2f) = %.2f\n", num1, sine(num1));
                break;

            case 9: // Cosine
                printf("Enter angle in degrees: ");
                scanf("%f", &num1);
                printf("cos(%.2f) = %.2f\n", num1, cosine(num1));
                break;

            case 10: // Tangent
                printf("Enter angle in degrees: ");
                scanf("%f", &num1);
                if (fmod(num1, 180) == 90)
                    printf("Error: Tangent undefined for %.2f degrees!\n", num1);
                else
                    printf("tan(%.2f) = %.2f\n", num1, tangent(num1));
                break;

            case 11: // Logarithm
                printf("Enter a number: ");
                scanf("%f", &num1);
                if (num1 > 0)
                    printf("log10(%.2f) = %.2f\n", num1, logarithm(num1));
                else
                    printf("Error: Logarithm undefined for zero or negative number!\n");
                break;

            case 0:
                printf("Exiting Calculator. Goodbye!\n");
                break;

            default:
                printf("Invalid Choice! Try again.\n");
        }

        printf("\n");

    } while (choice != 0);

    return 0;
}

// Function definitions
void showMenu() {
    printf("\n----- Advanced Calculator -----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power (x^y)\n");
    printf("7. Square Root\n");
    printf("8. Sine (deg)\n");
    printf("9. Cosine (deg)\n");
    printf("10. Tangent (deg)\n");
    printf("11. Logarithm (base 10)\n");
    printf("0. Exit\n");
    printf("-------------------------------\n");
}

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}

int modulus(int a, int b) {
    return a % b;
}

double power(double base, double exp) {
    return pow(base, exp);
}

double squareRoot(double num) {
    return sqrt(num);
}

double sine(double angle) {
    return sin(angle * M_PI / 180);
}

double cosine(double angle) {
    return cos(angle * M_PI / 180);
}

double tangent(double angle) {
    return tan(angle * M_PI / 180);
}

double logarithm(double num) {
    return log10(num);
}
