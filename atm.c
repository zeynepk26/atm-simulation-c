#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
    int pin = 1234;
    int enteredPin, choice, attempts = 1;
    float balance = 0.0, depositAmount, withdrawAmount;

    // login system
    while (attempts <= 3) {
        printf("please enter your pin: ");
        scanf("%d", &enteredPin);

        if (enteredPin == pin) {
            printf("login successful!\n");
            break; 
        }
        else {
            printf("invalid pin! ");
            if (attempts < 3) {
                printf("remaining attempts: %d\n", 3 - attempts);
            }
            attempts++;
        }
    }

    if (attempts > 3) {
        printf("too many wrong attempts! card blocked...\n");
        return 0; 
    }

    // main menu
    while (1) {
        printf("\n atm menu\n 1. check balance\n 2. deposit money\n 3. withdraw money\n 4. exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: // check balance
            printf("your balance: %.2f", balance);
            break;

        case 2: // deposit money
            printf("enter the amount you want to deposit: ");
            scanf("%f", &depositAmount);
            balance += depositAmount;
            printf("your balance: %.2f", balance);
            break;

        case 3: // withdraw money
            printf("enter the amount you want to withdraw: ");
            scanf("%f", &withdrawAmount); 
            balance -= withdrawAmount;
            
            if (balance < 0) {
                balance += withdrawAmount;
                printf("insufficient balance!\n");
            }
            else {
                printf("your balance: %.2f", balance);
            }
            break;

        case 4: // exit
            printf("thank you for using our bank! goodbye.\n");
            return 0;

        default:
            printf("invalid choice! please try again.\n");
        }
    }
}