#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int i;

    int simulations = 100000;

    float total_payout = 0;

    FILE *out;

    srand(time(0));

    out = fopen("../results/output.txt", "w");

    if(out == NULL)
    {
        printf("Cannot create output file\n");
        return 1;
    }

    for(i = 0; i < simulations; i++)
    {
        float temp = 15 + rand() % 20;

        float cdd = 0;

        if(temp > 18)
        {
            cdd = temp - 18;
        }

        float payout = 0;

        if(cdd > 10)
        {
            payout = 50000;
        }

        total_payout += payout;

        fprintf(out, "%.2f\n", payout);
    }

    float option_price = total_payout / simulations;

    printf("Estimated Option Price = %.2f\n", option_price);

    fprintf(out, "\nEstimated Option Price = %.2f\n",
            option_price);

    fclose(out);

    return 0;
}