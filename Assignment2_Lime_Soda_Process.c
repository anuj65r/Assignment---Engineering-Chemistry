#include <stdio.h>

int main()
{
    int choice;
    float volume, caTemporary, mgTemporary;
    float caPermanent, mgPermanent;
    float lime, soda, total;

    printf("WATER SOFTENING PROGRAM\\n");
    printf("1. Calculate lime and soda requirement\\n");
    printf("2. Lime-Soda process\\n");
    printf("3. Zeolite process\\n");
    printf("4. Ion Exchange process\\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter water volume in litres: ");
            scanf("%f", &volume);

            printf("Enter calcium temporary hardness (mg/L as CaCO3): ");
            scanf("%f", &caTemporary);

            printf("Enter magnesium temporary hardness (mg/L as CaCO3): ");
            scanf("%f", &mgTemporary);

            printf("Enter calcium permanent hardness (mg/L as CaCO3): ");
            scanf("%f", &caPermanent);

            printf("Enter magnesium permanent hardness (mg/L as CaCO3): ");
            scanf("%f", &mgPermanent);

            if (volume <= 0 || caTemporary < 0 || mgTemporary < 0 ||
                caPermanent < 0 || mgPermanent < 0)
            {
                printf("Invalid input.\\n");
                return 0;
            }

            /* Theoretical requirements, assuming pure chemicals:
               Lime as Ca(OH)2; soda as Na2CO3.
               Hardness values are expressed as CaCO3 equivalents. */
            lime = (74.0 / 100.0) *
                   (caTemporary + 2 * mgTemporary + mgPermanent);

            soda = (106.0 / 100.0) *
                   (caPermanent + mgPermanent);

            /* Convert mg/L to grams for the entered volume in litres. */
            lime = lime * volume / 1000.0;
            soda = soda * volume / 1000.0;
            total = lime + soda;

            printf("\\nTheoretical lime required = %.2f g of Ca(OH)2\\n", lime);
            printf("Theoretical soda required = %.2f g of Na2CO3\\n", soda);
            printf("Total chemical requirement = %.2f g\\n", total);
            printf("\\nNote: Actual plant dosage may be higher due to purity and excess requirements.\\n");
            break;

        case 2:
            printf("\\nLIME-SODA PROCESS\\n");
            printf("Working: Lime and soda react with dissolved calcium and magnesium salts to form insoluble precipitates.\\n");
            printf("Advantages: Economical for large quantities of water; removes temporary and permanent hardness.\\n");
            break;

        case 3:
            printf("\\nZEOLITE PROCESS\\n");
            printf("Working: Sodium zeolite exchanges its sodium ions with calcium and magnesium ions in water.\\n");
            printf("Advantages: Simple operation, compact equipment and continuous softening.\\n");
            break;

        case 4:
            printf("\\nION EXCHANGE PROCESS\\n");
            printf("Working: Ion-exchange resins remove positive and negative ions from water.\\n");
            printf("Advantages: Produces highly demineralized water and removes almost all dissolved salts.\\n");
            break;

        default:
            printf("Invalid choice.\\n");
    }

    return 0;
}
