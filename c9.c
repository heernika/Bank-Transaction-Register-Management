#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char type[2];   // 'D' or 'W' plus '\0'
    double amount;
} Transaction;

int main() {
    int n, i;
    double balance, totalDeposits = 0, totalWithdrawals = 0;
    Transaction *t;

    scanf("%lf", &balance);
    scanf("%d", &n);

    t = (Transaction *)malloc(n * sizeof(Transaction));
    if (t == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Store every transaction
    for (i = 0; i < n; i++)
        scanf("%1s %lf", t[i].type, &t[i].amount);

    // Process and display the register
    for (i = 0; i < n; i++) {
        if (t[i].type[0] == 'D') {
            balance += t[i].amount;
            totalDeposits += t[i].amount;
            printf("%s %.2f %.2f\n", t[i].type, t[i].amount, balance);
        } else if (t[i].type[0] == 'W') {
            if (t[i].amount <= balance) {
                balance -= t[i].amount;
                totalWithdrawals += t[i].amount;
                printf("%s %.2f %.2f\n", t[i].type, t[i].amount, balance);
            } else {
                printf("%s %.2f Declined\n", t[i].type, t[i].amount);
            }
        }
    }

    printf("Closing Balance: %.2f\n", balance);
    printf("Total Deposits: %.2f\n", totalDeposits);
    printf("Total Withdrawals: %.2f\n", totalWithdrawals);

    free(t);
    return 0;
}
