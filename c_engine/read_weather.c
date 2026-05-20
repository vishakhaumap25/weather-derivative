#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *file;
    char line[100];

    float temp;
    float total_hdd = 0;
    float total_cdd = 0;

    file = fopen("../data/weather.csv", "r");

    if(file == NULL)
    {
        printf("Cannot open file\n");
        return 1;
    }

    // Skip header
    fgets(line, sizeof(line), file);

    while(fgets(line, sizeof(line), file))
    {
        char *token;

        token = strtok(line, ",");

        token = strtok(NULL, ",");

        temp = atof(token);

        printf("Temperature = %.2f\n", temp);

        if(temp < 18)
        {
            total_hdd += (18 - temp);
        }

        if(temp > 18)
        {
            total_cdd += (temp - 18);
        }
    }

    fclose(file);

    printf("\nTotal HDD = %.2f\n", total_hdd);
    printf("Total CDD = %.2f\n", total_cdd);

    return 0;
}