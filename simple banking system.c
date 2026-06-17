#include<stdio.h>

int main()
{

    float balance = 1000;
    int choice;
    float amount;

    while (1){
        printf("\n1.Deposite\n2.Withdraw\n3.Balance\n4.Exit\n");
        scanf("%d", &choice);

        switch(choice){

    case 1:
        scanf("%f",&amount);
        balance += amount;
        break;

    case 2:
        scanf("%f",&amount);
        if (amount <= balance)
            balance-=amount;
        break;

    case 3:
        printf("Balance = %.2f\n", balance);
        break;

    case 4:
        return 0;
        }
    }

}
