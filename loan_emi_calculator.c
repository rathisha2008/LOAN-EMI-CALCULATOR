#include <stdio.h>
#include <math.h>

int main()
{
    double principal, annualRate, monthlyRate;
    double emi, totalPayment, totalInterest;
    int years, months;

    printf("=================================\n");
    printf("   LOAN EMI CALCULATOR\n");
    printf("=================================\n");

    printf("Enter Loan Amount: ");
    scanf("%lf", &principal);

    printf("Enter Annual Interest Rate (%%): ");
    scanf("%lf", &annualRate);

    printf("Enter Loan Duration (Years): ");
    scanf("%d", &years);

    months = years * 12;
    monthlyRate = annualRate / (12 * 100);

    if (monthlyRate == 0)
    {
        emi = principal / months;
    }
    else
    {
        emi = (principal * monthlyRate *
           pow(1 + monthlyRate, months)) /
           (pow(1 + monthlyRate, months) - 1);
    }

    totalPayment = emi * months;
    totalInterest = totalPayment - principal;

    printf("\n========== LOAN DETAILS ==========\n");
    printf("Loan Amount        : Rs. %.2lf\n", principal);
    printf("Annual Interest    : %.2lf%%\n", annualRate);
    printf("Loan Duration      : %d Years\n", years);
    printf("Total Months       : %d\n", months);

    printf("\n========== EMI DETAILS ===========\n");
    printf("Monthly EMI        : Rs. %.2lf\n", emi);
    printf("Total Payment      : Rs. %.2lf\n", totalPayment);
    printf("Total Interest     : Rs. %.2lf\n", totalInterest);
    printf("==================================\n");

    return 0;
}
