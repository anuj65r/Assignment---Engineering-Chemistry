#include <stdio.h>

float calculateVI(float U, float L, float H)
{
    /* ASTM-style VI calculation for VI up to 100.
       L and H must be obtained from the standard reference table
       for the entered viscosity at 100 degrees C. */
    return ((L - U) / (L - H)) * 100.0;
}

int main()
{
    float v40, v100, ratio;
    float flash, fire, cloud, pour;
    float L, H, vi;
    float v40b, v100b, Lb, Hb, viB;

    printf("LUBRICANT PROPERTY CALCULATOR\\n");

    printf("Enter kinematic viscosity at 40 C (cSt): ");
    scanf("%f", &v40);

    printf("Enter kinematic viscosity at 100 C (cSt): ");
    scanf("%f", &v100);

    if (v40 <= 0 || v100 <= 0)
    {
        printf("Viscosity values must be positive.\\n");
        return 0;
    }

    ratio = v40 / v100;
    printf("\\nViscosity ratio (40 C / 100 C) = %.2f\\n", ratio);

    printf("\\nFor VI calculation, enter L and H from the standard VI table\\n");
    printf("for the given viscosity at 100 C.\\n");
    printf("Enter U (viscosity at 40 C; same as first value): %.2f\\n", v40);
    printf("Enter L: ");
    scanf("%f", &L);
    printf("Enter H: ");
    scanf("%f", &H);

    if (L == H)
    {
        printf("L and H cannot be equal. VI cannot be calculated.\\n");
        return 0;
    }

    vi = calculateVI(v40, L, H);
    printf("Approximate viscosity index (formula for VI up to 100) = %.2f\\n", vi);

    printf("\\nEnter flash point (C): ");
    scanf("%f", &flash);
    printf("Enter fire point (C): ");
    scanf("%f", &fire);

    if (fire > flash)
        printf("Fire point is higher than flash point.\\n");
    else
        printf("Check the entered values: fire point is not higher than flash point.\\n");

    printf("\\nEnter cloud point (C): ");
    scanf("%f", &cloud);
    printf("Enter pour point (C): ");
    scanf("%f", &pour);

    printf("Cloud point = %.2f C\\n", cloud);
    printf("Pour point = %.2f C\\n", pour);

    printf("\\nCOMPARE TWO LUBRICANTS\\n");
    printf("Enter lubricant 2 viscosity at 40 C (cSt): ");
    scanf("%f", &v40b);
    printf("Enter lubricant 2 viscosity at 100 C (cSt): ");
    scanf("%f", &v100b);

    if (v40b <= 0 || v100b <= 0)
    {
        printf("Invalid viscosity values for lubricant 2.\\n");
        return 0;
    }

    printf("Enter L for lubricant 2 from the standard VI table: ");
    scanf("%f", &Lb);
    printf("Enter H for lubricant 2 from the standard VI table: ");
    scanf("%f", &Hb);

    if (Lb == Hb)
    {
        printf("Invalid L and H values for lubricant 2.\\n");
        return 0;
    }

    viB = calculateVI(v40b, Lb, Hb);

    printf("\\nLubricant 1 VI = %.2f\\n", vi);
    printf("Lubricant 2 VI = %.2f\\n", viB);

    if (vi > viB)
        printf("Lubricant 1 has the higher viscosity index.\\n");
    else if (viB > vi)
        printf("Lubricant 2 has the higher viscosity index.\\n");
    else
        printf("Both lubricants have equal viscosity index.\\n");

    return 0;
}
