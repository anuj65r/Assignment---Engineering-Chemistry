#include <stdio.h>

int main()
{
    float wavelength;
    double frequency, wavenumber;
    double c = 3.0e8;

    printf("Enter wavelength in micrometres: ");
    scanf("%f", &wavelength);

    if (wavelength <= 0)
    {
        printf("Invalid wavelength!");
    }
    else
    {
        frequency = c / (wavelength * 1e-6);
        wavenumber = 10000.0 / wavelength;

        printf("\\nFrequency = %.2e Hz", frequency);
        printf("\\nWavenumber = %.2f cm^-1", wavenumber);
    }

    return 0;
}
