#include <stdio.h>

int main(void)
{
    double absorbance, epsilon, pathLength, concentration;

    printf("Beer-Lambert Law Calculator (UV Spectroscopy)\n");
    printf("Formula: A = epsilon * c * l\n\n");

    printf("Enter absorbance (A): ");
    if (scanf("%lf", &absorbance) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter molar absorptivity (epsilon): ");
    if (scanf("%lf", &epsilon) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter path length (l): ");
    if (scanf("%lf", &pathLength) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (epsilon == 0 || pathLength == 0) {
        printf("Molar absorptivity and path length must not be zero.\n");
        return 1;
    }

    concentration = absorbance / (epsilon * pathLength);

    printf("\nConcentration (c) = %.6f\n", concentration);

    return 0;
}
