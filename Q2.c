#include<stdio.h>

void updateBalance(int customersBalance[5], int userId) {
    printf("Select if you want to withdraw or deposit balance: \n");
    printf("1. Withdraw\n2. Deposit\n");
    int inp,value;
    scanf("%d", &inp);
    if (inp ==1) {
        printf("Enter the amount you want to withdraw: ");
        scanf("%d", &value);
        if (customersBalance[userId] > value) {
            customersBalance[userId] -= value;
            printf("Withdraw Successful!\n");
        }
        else printf("You don't have enough balance!\n");


    }
    else if (inp == 2) {
        printf("Enter the amount you want to withdraw: ");
        scanf("%d", &value);
        customersBalance[userId] += value;
        printf("Balance deposited!\n");
    }
}

void displayBalance(int balance[5], int userId) {
    printf("Balance Info: \n");
    printf("Your balance is: %d", balance[userId]);
}

int main() {
    int customersBalance[5] ={0};
    int userID;


    int inp;
    while (1) {
        printf("Enter User ID: (1-5): ");
        scanf("%d", &userID);
        userID--; // to make it applicable for indexes;

        printf("Select Function to perform: \n");
        printf("1.Update Balance\n2.Display Balance\n3.Exit\n");
        scanf("%d", &inp);

        if (inp == 1) {
            updateBalance(customersBalance, userID);
        }
        else if (inp == 2) {
            displayBalance(customersBalance, userID);
        }
        else if (inp == 3) {
            printf("Exiting...\n");
            return 0;
        }
    }
}