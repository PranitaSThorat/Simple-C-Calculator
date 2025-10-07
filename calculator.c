#include <stdio.h>
#include <math.h>

double division(double a, double b);
void print_menu();

int main() {
    int choice;
    double first, second, result;

    while (1) {
        print_menu();

        // Input choice safely
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number between 1-7.\n");
            while (getchar() != '\n'); // clear input buffer
            continue;
        }

        // Exit option
        if (choice == 7) {
            printf("Exiting the calculator. Goodbye!\n");
            break;
        }

        // Input numbers safely
        printf("Please Enter the first number: ");
        if (scanf("%lf", &first) != 1) {
            printf("Invalid input! Please enter a valid number.\n");
            while (getchar() != '\n');
            continue;
        }

        printf("Now, Enter the second number: ");
        if (scanf("%lf", &second) != 1) {
            printf("Invalid input! Please enter a valid number.\n");
            while (getchar() != '\n');
            continue;
        }

        // Perform operation based on choice
        switch (choice) {
            case 1:
                result = first + second;
                printf("Result: %.2f\n", result);
                break;

            case 2:
                result = first - second;
                printf("Result: %.2f\n", result);
                break;

            case 3:
                result = first * second;
                printf("Result: %.2f\n", result);
                break;

            case 4:
                result = division(first, second);
                break;

            case 5:
                if ((int)second != 0) {
                    result = (int)first % (int)second;
                    printf("Result: %.2f\n", result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;

            case 6:
                result = pow(first, second);
                printf("Result: %.2f\n", result);
                break;

            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }

        printf("\n"); // readability
    }

    return 0;
}

// Function to print the menu
void print_menu() {
    printf("\nWelcome to Simple Calculator\n");
    printf("Choose one of the following options:\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("6. Power\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
}

// Function for division
double division(double a, double b) {
    if (b == 0) {
        fprintf(stderr, "Error: Division by zero is not allowed.\n");
        return NAN;
    } else {
        double result = a / b;
        printf("Result: %.2f\n", result);
        return result;
    }
}
