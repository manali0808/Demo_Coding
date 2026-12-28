#include <stdio.h>
#include <string.h>

#define FILE_NAME "account.dat"

struct Account {
    int accNo;
    char name[50];
    float balance;
};

void save(struct Account *a) {
    FILE *fp = fopen(FILE_NAME, "wb");
    if (fp == NULL) {
        printf("File error!\n");
        return;
    }
    fwrite(a, sizeof(*a), 1, fp);
    fclose(fp);
}

int load(struct Account *a) {
    FILE *fp = fopen(FILE_NAME, "rb");
    if (fp == NULL)
        return 0;
    int ok = fread(a, sizeof(*a), 1, fp) == 1;
    fclose(fp);
    return ok;
}

void createAccount(struct Account *a) {
    printf("Enter account number: ");
    scanf("%d", &a->accNo);
    printf("Enter name: ");
    scanf(" %49[^\n]", a->name);
    a->balance = 0;
    save(a);
    printf("Account created.\n");
}

void deposit(struct Account *a) {
    float amt;
    printf("Enter amount to deposit: ");
    if (scanf("%f", &amt) != 1 || amt <= 0) {
        printf("Invalid amount.\n");
        return;
    }
    a->balance += amt;
    save(a);
    printf("Deposit successful.\n");
}

void withdraw(struct Account *a) {
    float amt;
    printf("Enter amount to withdraw: ");
    if (scanf("%f", &amt) != 1 || amt <= 0) {
        printf("Invalid amount.\n");
        return;
    }
    if (amt > a->balance) {
        printf("Insufficient balance.\n");
        return;
    }
    a->balance -= amt;
    save(a);
    printf("Withdrawal successful.\n");
}

void checkBalance(const struct Account *a) {
    printf("Account No: %d\n", a->accNo);
    printf("Name: %s\n", a->name);
    printf("Balance: Rs. %.2f\n", a->balance);
}

int main() {
    struct Account acc;
    int choice;

    if (!load(&acc))
        createAccount(&acc);

    do {
        printf("\n1.Deposit 2.Withdraw 3.Balance 4.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice) {
            case 1: deposit(&acc); break;
            case 2: withdraw(&acc); break;
            case 3: checkBalance(&acc); break;
            case 4: printf("Thank you!\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 4);

    return 0;
}