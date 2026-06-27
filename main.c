#include <stdio.h>
#include <stdlib.h>

// Structure to store user account details
struct Account {
    int accountNumber;
    char name[50];
    float balance;
};

// Function to display the menu options
void showMenu() {
    printf("\n--- BANK SYSTEM ---\n");
    printf("1. Create New Account\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Check Balance\n");
    printf("5. Exit\n");
    printf("Enter choice: ");
}

// Function to create a new account
void createAccount(struct Account *acc) {
    printf("\n--- Create New Account ---\n");
    printf("Enter Account Number: ");
    scanf("%d", &acc->accountNumber);
    
    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]", acc->name);
    
    acc->balance = 0.0; // Initial balance is 0
    printf("\nAccount created successfully!\n");
}

int main() {
    int choice;
    struct Account myAccount; // Variable to hold the account details
    
    while(1) {
        showMenu();
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                createAccount(&myAccount);
                break;
            case 2:
                printf("\n[Feature coming soon: Deposit]\n");
                break;
            case 3:
                printf("\n[Feature coming soon: Withdraw]\n");
                break;
            case 4:
                printf("\n[Feature coming soon: Check Balance]\n");
                break;
            case 5:
                printf("\nThank you for using our system. Goodbye!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }
    return 0;
}
