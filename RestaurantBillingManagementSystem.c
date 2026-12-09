
#include <stdio.h>

#define ITEMS 5

// Function to accept valid integer input
int readNumber() {
    int num;

    while (scanf("%d", &num) != 1) {
        printf("Invalid input! Enter a number: ");

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
    }

    return num;
}

int main() {
    char food[ITEMS][30] = {
        "Veg Burger",
        "Pizza",
        "Cold Drink",
        "French Fries",
        "Sandwich"
    };

    float price[ITEMS] = {80, 200, 40, 100, 70};
    int quantity[ITEMS] = {0};

    int choice, qty;
    float total = 0;

    printf("====================================\n");
    printf("     RESTAURANT BILLING SYSTEM      \n");
    printf("====================================\n");

    while (1) {
        printf("\n----------- FOOD MENU ------------\n");

        for (int i = 0; i < ITEMS; i++) {
            printf("%d. %-15s Rs. %.2f\n",
                   i + 1, food[i], price[i]);
        }

        printf("0. Generate Final Bill\n");
        printf("----------------------------------\n");

        printf("Enter your choice: ");
        choice = readNumber();

        if (choice == 0) {
            break;
        }

        if (choice < 1 || choice > ITEMS) {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        printf("Enter quantity: ");
        qty = readNumber();

        if (qty <= 0) {
            printf("Quantity must be greater than 0.\n");
            continue;
        }

        quantity[choice - 1] += qty;

        printf("%d x %s added successfully!\n",
               qty, food[choice - 1]);
    }

    printf("\n============================================\n");
    printf("              FINAL RESTAURANT BILL         \n");
    printf("============================================\n");
    printf("%-18s %-8s %-10s\n",
           "Item", "Qty", "Amount");
    printf("--------------------------------------------\n");

    for (int i = 0; i < ITEMS; i++) {
        if (quantity[i] > 0) {
            float amount = quantity[i] * price[i];
            total += amount;

            printf("%-18s %-8d Rs. %-8.2f\n",
                   food[i], quantity[i], amount);
        }
    }

    printf("--------------------------------------------\n");
    printf("TOTAL BILL: Rs. %.2f\n", total);
    printf("============================================\n");
    printf("      Thank you! Visit Again!               \n");
    printf("============================================\n");

    return 0;
}
