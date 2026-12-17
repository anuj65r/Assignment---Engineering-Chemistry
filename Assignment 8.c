#include <stdio.h>

int main()
{
    int choice;
    float peak;

    /* IR absorption ranges and their functional groups */
    float lower[3] = {1700, 3200, 2850};
    float upper[3] = {1700, 3600, 3000};
    char groups[3][10] = {"C=O", "O-H", "C-H"};

    do
    {
        printf("\n===== IR FUNCTIONAL GROUP IDENTIFICATION =====\n");
        printf("1. Identify Functional Group\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter IR peak value (cm-1): ");
                scanf("%f", &peak);

                if (peak == 1700)
                {
                    printf("Probable Functional Group: %s (Carbonyl)\n", groups[0]);
                }
                else if (peak >= lower[1] && peak <= upper[1])
                {
                    printf("Probable Functional Group: %s (Hydroxyl)\n", groups[1]);
                }
                else if (peak >= lower[2] && peak <= upper[2])
                {
                    printf("Probable Functional Group: %s (C-H)\n", groups[2]);
                }
                else
                {
                    printf("No matching functional group found in the given data.\n");
                }
                break;

            case 2:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 2);

    return 0;
}
