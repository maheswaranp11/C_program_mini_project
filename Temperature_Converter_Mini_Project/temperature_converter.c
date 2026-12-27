

#include <stdio.h>

int main(void)
{
    int choice;
    float temperature, convertedTemperature;

    printf("====================================\n");
    printf("       TEMPERATURE CONVERTER\n");
    printf("====================================\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice (1 or 2): ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    if (choice == 1)
    {
        printf("Enter temperature in Celsius: ");

        if (scanf("%f", &temperature) != 1)
        {
            printf("Invalid temperature input.\n");
            return 1;
        }

        convertedTemperature = (temperature * 9.0f / 5.0f) + 32.0f;

        printf("\nTemperature in Fahrenheit: %.2f F\n",
               convertedTemperature);
    }
    else if (choice == 2)
    {
        printf("Enter temperature in Fahrenheit: ");

        if (scanf("%f", &temperature) != 1)
        {
            printf("Invalid temperature input.\n");
            return 1;
        }

        convertedTemperature = (temperature - 32.0f) * 5.0f / 9.0f;

        printf("\nTemperature in Celsius: %.2f C\n",
               convertedTemperature);
    }
    else
    {
        printf("Invalid choice. Please select 1 or 2.\n");
    }

    return 0;
}
