#include <stdio.h>

int main()
{
    float sample, edta, molarity, hardness;
    float temporary, permanent, total;

    printf("WATER HARDNESS CALCULATOR\n");

    printf("Enter water sample volume (mL): ");
    scanf("%f", &sample);

    printf("Enter EDTA volume used (mL): ");
    scanf("%f", &edta);

    printf("Enter EDTA molarity: ");
    scanf("%f", &molarity);

    if (sample <= 0 || edta < 0 || molarity < 0)
    {
        printf("Invalid input. Please enter valid values.\\n");
        return 0;
    }

    hardness = (edta * molarity * 100000.0) / sample;

    printf("\\nTotal hardness = %.2f mg/L (ppm) as CaCO3\\n", hardness);

    if (hardness <= 60)
        printf("Category: Soft water\\n");
    else if (hardness <= 120)
        printf("Category: Moderately hard water\\n");
    else if (hardness <= 180)
        printf("Category: Hard water\\n");
    else
        printf("Category: Very hard water\\n");

    printf("\\nEnter temporary hardness (mg/L as CaCO3): ");
    scanf("%f", &temporary);

    printf("Enter permanent hardness (mg/L as CaCO3): ");
    scanf("%f", &permanent);

    if (temporary < 0 || permanent < 0 || temporary + permanent <= 0)
    {
        printf("Invalid hardness values. Percentages cannot be calculated.\\n");
    }
    else
    {
        total = temporary + permanent;
        printf("Temporary hardness contribution = %.2f%%\\n",
               temporary * 100.0 / total);
        printf("Permanent hardness contribution = %.2f%%\\n",
               permanent * 100.0 / total);
    }

    return 0;
}
