#include <stdio.h>
//? Make a machine that takes income and then finds the tax
int main()
{
    long long income, tax_rate, surcharge, total_tax;
    printf("Enter income: ₹");
    scanf("%lld", &income);
    if (income <= 300000)
    {
        printf("The income is too low to be taxable.\n");
        return 0;
    }
    else
    {
        if ((income <= 700000) && (income > 300000))
        //₹ 3,00,001 to Rs 7,00,000
        {
            //5% above ₹ 3,00,000
            tax_rate = 0.05*(income - 300000);
            surcharge = 0;
        }
        else if ((income <= 1000000) && (income > 700000))
        //₹ 7,00,001 to ₹ 10,00,000
        {
            // ₹ 20,000 + 10% above ₹ 7,00,000
            tax_rate = 0.1*(income - 700000) + 20000;
            surcharge = 0;
        }
        else if ((income <= 1200000) && (income > 1000000))
        //₹ 10,00,001 to ₹ 12,00,000
        {
            // ₹ 50,000 + 15% above ₹ 10,00,000
            tax_rate = 0.15*(income - 1000000) + 50000;
            surcharge = 0;
        }
        else if ((income <= 1500000) && (income > 1200000))
        //₹ 12,00,001 to ₹ 15,00,000
        {
            // ₹ 80,000 + 20% above ₹ 12,00,000
            tax_rate = 0.2*(income - 1200000) + 80000;
            surcharge = 0;
        }
        else if ((income <= 5000000) && (income > 1500000))
        //₹ 15,00,001 to ₹ 50,00,000
        {
            // ₹ 1,40,000 + 30% above ₹ 15,00,000
            tax_rate = 0.3*(income - 1500000) + 140000;
            surcharge = 0;
        }
        else if ((income <= 10000000) && (income > 5000000))
        //₹ 50,00,001 to ₹ 1,00,00,000
        {
            // ₹ 1,40,000 + 30% above ₹ 15,00,000
            tax_rate = 0.3*(income - 1500000) + 140000;
            surcharge = 0.1*tax_rate;
        }
        else if ((income <= 20000000) && (income > 10000000))
        //₹ 1,00,00,001 to ₹ 2,00,00,000
        {
            // ₹ 1,40,000 + 30% above ₹ 15,00,000
            tax_rate = 0.3*(income - 1500000) + 140000;
            surcharge = 0.15*tax_rate;
        }       
        else if (income > 20000000)
        //above ₹ 2,00,00,000
        {
            // ₹ 1,87,500  + 30% above ₹ 15,00,000
            tax_rate = 0.3*(income - 1500000) + 140000;
            surcharge = 0.25*tax_rate;
        }
    }
    total_tax = surcharge + tax_rate;
    printf("Total tax applied is: ₹%lld\n", total_tax);
    printf("Income after tax: ₹%lld\n", income-total_tax);
    return 0;
}