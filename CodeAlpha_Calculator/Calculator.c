#include <stdio.h>

int main() {
    float num1, num2, result;
    int choice;
    char again;

    do {
        printf("\n=====================================\n");
        printf("      SIMPLE CALCULATOR PROGRAM      \n");
        printf("=====================================\n");

        // Input
        printf("Enter First Number  : ");
        scanf("%f", &num1);

        printf("Enter Second Number : ");
        scanf("%f", &num2);

        // Menu
        printf("\nChoose an Operation\n");
        printf("---------------------\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("---------------------\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        printf("\n========== RESULT ==========\n");

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("%.2f + %.2f = %.2f\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("%.2f - %.2f = %.2f\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("%.2f * %.2f = %.2f\n", num1, num2, result);
                break;

            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("%.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Error! Division by zero is not possible.\n");
                }
                break;

            default:
                printf("Invalid Choice! Please select between 1 and 4.\n");
        }

        printf("============================\n");

        printf("\nDo you want to perform another calculation? (Y/N): ");
        scanf(" %c", &again);

    } while (again == 'Y' || again == 'y');

    printf("\n=====================================\n");
    printf("   Thank You for Using Calculator!   \n");
    printf("=====================================\n");

    return 0;
}