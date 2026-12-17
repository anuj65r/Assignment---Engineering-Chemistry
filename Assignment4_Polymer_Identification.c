#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[50];

    printf("POLYMER IDENTIFICATION SYSTEM\\n");
    printf("Enter polymer name (PVC, PMMA, Teflon, Nylon-6, Nylon-6,6,\\n");
    printf("Polyester, Phenol-formaldehyde, Urea-formaldehyde, Buna-N, Buna-S, PLA):\\n");
    scanf(" %49[^\n]", name);

    /* Convert input to uppercase for easier comparison. */
    for (int i = 0; name[i] != '\0'; i++)
        name[i] = (char)toupper((unsigned char)name[i]);

    if (strcmp(name, "PVC") == 0)
    {
        printf("\\nType: Thermoplastic\\nMonomer: Vinyl chloride\\n");
        printf("Properties: Durable, chemical resistant and good electrical insulator.\\n");
        printf("Applications: Pipes, cable insulation and flooring.\\n");
    }
    else if (strcmp(name, "PMMA") == 0)
    {
        printf("\\nType: Thermoplastic\\nMonomer: Methyl methacrylate\\n");
        printf("Properties: Transparent, lightweight and weather resistant.\\n");
        printf("Applications: Lenses, signs and transparent sheets.\\n");
    }
    else if (strcmp(name, "TEFLON") == 0)
    {
        printf("\\nType: Thermoplastic\\nMonomer: Tetrafluoroethylene\\n");
        printf("Properties: Chemically resistant, low friction and heat resistant.\\n");
        printf("Applications: Non-stick coatings, seals and chemical equipment.\\n");
    }
    else if (strcmp(name, "NYLON-6") == 0)
    {
        printf("\\nType: Thermoplastic\\nMonomer: Caprolactam\\n");
        printf("Properties: Strong, tough and abrasion resistant.\\n");
        printf("Applications: Fibres, gears and machine parts.\\n");
    }
    else if (strcmp(name, "NYLON-6,6") == 0 || strcmp(name, "NYLON-66") == 0)
    {
        printf("\\nType: Thermoplastic\\nMonomers: Hexamethylenediamine and adipic acid\\n");
        printf("Properties: High strength, toughness and wear resistance.\\n");
        printf("Applications: Tyre cords, textiles and engineering components.\\n");
    }
    else if (strcmp(name, "POLYESTER") == 0)
    {
        printf("\\nType: Usually thermoplastic (common PET)\\nMonomers: Ethylene glycol and terephthalic acid\\n");
        printf("Properties: Strong, lightweight and wrinkle resistant.\\n");
        printf("Applications: Textile fibres, bottles and films.\\n");
    }
    else if (strcmp(name, "PHENOL-FORMALDEHYDE") == 0 ||
             strcmp(name, "PHENOL FORMALDEHYDE") == 0)
    {
        printf("\\nType: Thermosetting\\nMonomers: Phenol and formaldehyde\\n");
        printf("Properties: Hard, heat resistant and electrically insulating.\\n");
        printf("Applications: Electrical switches, handles and laminates.\\n");
    }
    else if (strcmp(name, "UREA-FORMALDEHYDE") == 0 ||
             strcmp(name, "UREA FORMALDEHYDE") == 0)
    {
        printf("\\nType: Thermosetting\\nMonomers: Urea and formaldehyde\\n");
        printf("Properties: Hard, rigid and good electrical insulator.\\n");
        printf("Applications: Adhesives, plywood and electrical fittings.\\n");
    }
    else if (strcmp(name, "BUNA-N") == 0)
    {
        printf("\\nType: Elastomer (synthetic rubber)\\nMonomers: Butadiene and acrylonitrile\\n");
        printf("Properties: Oil, fuel and abrasion resistant.\\n");
        printf("Applications: Oil seals, hoses and fuel pipes.\\n");
    }
    else if (strcmp(name, "BUNA-S") == 0)
    {
        printf("\\nType: Elastomer (synthetic rubber)\\nMonomers: Butadiene and styrene\\n");
        printf("Properties: Tough and abrasion resistant.\\n");
        printf("Applications: Tyres, footwear and conveyor belts.\\n");
    }
    else if (strcmp(name, "PLA") == 0 || strcmp(name, "POLYLACTIC ACID") == 0)
    {
        printf("\\nType: Biodegradable thermoplastic\\nMonomer: Lactic acid\\n");
        printf("Properties: Biodegradable under suitable composting conditions.\\n");
        printf("Applications: Compostable packaging and some medical products.\\n");
    }
    else
    {
        printf("\\nPolymer not found in the database.\\n");
    }

    return 0;
}
