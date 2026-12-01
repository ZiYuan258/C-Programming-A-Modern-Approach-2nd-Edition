#include <stdio.h>

int main()
{
    float loan = 0.0f, rate = 0.0f, monthly_payment = 0.0f;
    int times = 0;

    printf("Enter amount of loan: ");
    scanf("%f", &loan);
    printf("Enter interest rate: ");
    scanf("%f", &rate);
    printf("Enter monthly payment: ");
    scanf("%f", &monthly_payment);
    printf("Enter times of payments: ");
    scanf("%d", &times);

    printf("\n");

    float monthly_rate = rate / 100 / 12;

    for (int i = 1; i <= times; i++)
    {
        loan = loan - monthly_payment + loan * monthly_rate;

        printf("Balance remaining after %d payment: $%.2f\n", i, loan);
    }

    return 0;
}
