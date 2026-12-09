#include <stdio.h>

int main()
{
    int i;
    float units, total = 0;

    for(i = 1; i <= 7; i++)
    {
        printf("Enter electricity units consumed on day %d: ", i);
        scanf("%f", &units);

        total = total + units;
    }

    printf("\nTotal electricity consumption for 7 days = %.2f units", total);

    return 0;
}
