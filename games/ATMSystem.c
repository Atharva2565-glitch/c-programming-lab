/*
 * ATM System (console) — deposit, withdraw, balance check and history.
 * Demo PIN is 2565 (change CORRECT_PIN before any real use).
 */
#include <stdio.h>

#define CORRECT_PIN 2565
#define MAX_HISTORY 100

static int readInt(const char *prompt) {
    int value;
    for (;;) {
        printf("%s", prompt);
        if (scanf("%d", &value) == 1) return value;
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        printf("Please enter a valid number.\n");
    }
}

static float readAmount(const char *prompt) {
    float value;
    for (;;) {
        printf("%s", prompt);
        if (scanf("%f", &value) == 1) return value;
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        printf("Please enter a valid amount.\n");
    }
}

int main(void) {
    int choice, pin;
    float balance = 1000;

    char history[MAX_HISTORY][50];
    int count = 0;

    printf("Enter the Pin :\n");
    pin = readInt("");
    if (pin != CORRECT_PIN) {
        printf("Entered Pin is wrong.\n");
        return 0;
    }

    do {
        printf("\n ----Atm Menu---- \n");
        printf("1. Check Balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. History\n");
        printf("5. Exit\n");

        choice = readInt("Enter the Choice\n");

        switch (choice) {
            case 1:
                printf("Balance :%.2f\n", balance);
                if (count < MAX_HISTORY)
                    sprintf(history[count++], "Check Balance  %.2f", balance);
                break;

            case 2: {
                float amount = readAmount("Enter the amount of Deposit :\n");
                if (amount <= 0) {
                    printf("Deposit amount must be greater than 0!\n");
                    break;
                }
                balance += amount;
                printf("Deposit Successful!\n");
                if (count < MAX_HISTORY)
                    sprintf(history[count++], "Deposited: %.2f", amount);
                break;
            }

            case 3: {
                float amount = readAmount("Enter the Amount to withdraw :\n");
                if (amount <= 0) {
                    printf("Withdraw amount must be greater than 0!\n");
                    break;
                }
                if (amount <= balance) {
                    balance -= amount;
                    printf("Withdrawal Successful!\n");
                    if (count < MAX_HISTORY)
                        sprintf(history[count++], "Withdraw  %.2f", amount);
                } else {
                    printf("Insufficient Balance!\n");
                }
                break;
            }

            case 4: {
                printf("\n--- Transaction History ---\n");
                if (count == 0) {
                    printf("No transactions yet.\n");
                } else {
                    for (int i = 0; i < count; i++) {
                        printf("%d. %s\n", i + 1, history[i]);
                    }
                }
                break;
            }

            case 5:
                printf("Thank you for using ATM!\n");
                break;

            default:
                printf("Enter the invalid Choice!\n");
        }
    } while (choice != 5);

    return 0;
}
