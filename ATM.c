#include <stdio.h>

int main() {
    int bal = 50000;
    int pin = 8855;
    int pin_no, option, withdraw, deposit;
    int attempts = 0;

    // PIN Authentication
    while (1) {
        printf("Enter PIN Number: ");
        scanf("%d", &pin_no);

        if (pin == pin_no) {
            break;  // Correct PIN, exit authentication loop
        } else {
            attempts++;
            printf("INCORRECT PIN\n");
            if (attempts >= 3) {
                printf("Too many incorrect attempts. Account locked.\n");
                return 0;
            }
        }
    }

    // ATM Menu Loop
    do {
        printf("\n=========================");
        printf("\n       ATM MENU          ");
        printf("\n=========================");
        printf("\n 1. WITHDRAW");
        printf("\n 2. BALANCE");
        printf("\n 3. DEPOSIT");
        printf("\n 4. EXIT");
        printf("\n Choose an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
            printf("\nEnter the Amount to Withdraw: ");
            scanf("%d", &withdraw);
            if (withdraw <= 0) {
                printf("\nInvalid amount!\n");
            } else if (withdraw <= bal) {
                bal = bal - withdraw;
                printf("\n%d is WITHDRAWN Successfully. Remaining Balance: %d\n", withdraw, bal);
            } else {
                printf("\nINSUFFICIENT BALANCE!\n");
            }
            break;

            case 2:
            printf("\nCURRENT BALANCE: %d\n", bal);
            break;

            case 3:
            printf("\nEnter Deposit Amount: ");
            scanf("%d", &deposit);
            if (deposit <= 0) {
                printf("\nInvalid deposit amount!\n");
            } else {
                bal = bal + deposit;
                printf("\n%d is DEPOSITED Successfully. New Balance: %d\n", deposit, bal);
            }
            break;

            case 4:
            printf("\nThank you for using the ATM. Goodbye!\n");
            break;

            default:
            printf("\nINVALID CHOICE! Please choose between 1 and 4.\n");
        }
    } while (option != 4);

    return 0;
}
