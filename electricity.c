#include <stdio.h>

int main()
{
    int unit;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &unit);

    if (unit <= 20)
    {
        bill = 80;
    }
    else if (unit <= 40)
    {
        bill = 80 + (unit - 20) * 10;
    }
    else if (unit <= 100)
    {
        bill = 80 + 20 * 10 + (unit - 40) * 20;
    }
    else
    {
        bill = 80 + 20 * 10 + 60 * 20 + (unit - 100) * 50;
    }

    printf("Total Electricity Bill = NPR %.2f", bill);
    return 0;
}