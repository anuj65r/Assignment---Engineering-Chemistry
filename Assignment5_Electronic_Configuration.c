#include <stdio.h>

int main()
{
    int atomicNumber, remaining, i;
    int electrons[4] = {0, 0, 0, 0};
    int capacity[4] = {2, 6, 10, 14};
    char *subshell[4] = {"s", "p", "d", "f"};

    /* Aufbau filling order for the first 20 elements. */
    int orderSubshell[] = {0, 0, 1, 0, 1, 2, 0, 1, 2, 3, 0};
    int orderShell[]    = {1, 2, 2, 3, 3, 3, 4, 4, 4, 4, 4};
    int orderCapacity[] = {2, 2, 6, 2, 6, 10, 2, 6, 10, 14, 2};
    int count = 11;

    printf("ELECTRONIC CONFIGURATION CALCULATOR\\n");
    printf("Enter atomic number (1 to 20): ");
    scanf("%d", &atomicNumber);

    if (atomicNumber < 1 || atomicNumber > 20)
    {
        printf("Please enter an atomic number from 1 to 20.\\n");
        return 0;
    }

    remaining = atomicNumber;

    printf("\\nElectronic configuration: ");

    for (i = 0; i < count && remaining > 0; i++)
    {
        int filled = remaining;

        if (filled > orderCapacity[i])
            filled = orderCapacity[i];

        printf("%d%s%d ", orderShell[i],
               subshell[orderSubshell[i]], filled);

        electrons[orderSubshell[i]] += filled;
        remaining -= filled;
    }

    printf("\\n");

    /* Period is determined by the highest occupied shell. */
    if (atomicNumber <= 2)
        printf("Period: 1\\n");
    else if (atomicNumber <= 10)
        printf("Period: 2\\n");
    else if (atomicNumber <= 18)
        printf("Period: 3\\n");
    else
        printf("Period: 4\\n");

    /* Block is based on the last subshell filled. */
    if (atomicNumber == 2)
        printf("Block: s-block\\n");
    else if (atomicNumber <= 4)
        printf("Block: s-block\\n");
    else if (atomicNumber <= 10)
        printf("Block: p-block\\n");
    else if (atomicNumber <= 12)
        printf("Block: s-block\\n");
    else if (atomicNumber <= 18)
        printf("Block: p-block\\n");
    else
        printf("Block: s-block\\n");

    /* For the first 20 elements, valence electrons are in the outer shell. */
    if (atomicNumber <= 2)
        printf("Valence electrons: %d\\n", atomicNumber);
    else if (atomicNumber <= 10)
        printf("Valence electrons: %d\\n", atomicNumber - 2);
    else if (atomicNumber <= 18)
        printf("Valence electrons: %d\\n", atomicNumber - 10);
    else
        printf("Valence electrons: %d\\n", atomicNumber - 18);

    if (atomicNumber == 2 || atomicNumber == 10 ||
        atomicNumber == 18)
        printf("Classification: Representative element (noble gas)\\n");
    else
        printf("Classification: Representative element\\n");

    printf("\\nFIRST 20 ELEMENTS DATABASE\\n");
    printf("Atomic numbers: 1 to 20\\n");
    printf("H 1, He 2, Li 3, Be 4, B 5, C 6, N 7, O 8, F 9, Ne 10\\n");
    printf("Na 11, Mg 12, Al 13, Si 14, P 15, S 16, Cl 17, Ar 18, K 19, Ca 20\\n");

    return 0;
}
