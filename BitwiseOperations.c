#include <stdio.h>

// Set 3rd bit (index 2)
unsigned char setBit(unsigned char reg)
{
    return reg | (1U << 2);
}

// Clear 6th bit (index 5)
unsigned char clearBit(unsigned char reg)
{
    return reg & ~(1U << 5);
}

// Toggle 1st bit (index 0)
unsigned char toggleBit(unsigned char reg)
{
    return reg ^ (1U << 0);
}

int main()
{
    unsigned char reg;
    int choice;

    printf("Enter 8-bit register value (0-255): ");
    scanf("%hhu", &reg);

    printf("\nSelect operation:\n");
    printf("1. Set 3rd bit (index 2)\n");
    printf("2. Clear 6th bit (index 5)\n");
    printf("3. Toggle 1st bit (index 0)\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            reg = setBit(reg);
            printf("After setting bit 2: %u\n", reg);
            break;

        case 2:
            reg = clearBit(reg);
            printf("After clearing bit 5: %u\n", reg);
            break;

        case 3:
            reg = toggleBit(reg);
            printf("After toggling bit 0: %u\n", reg);
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
