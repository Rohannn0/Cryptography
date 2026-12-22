//WAP to demonstrate how output of S-box is generated in DES.


#include <stdio.h>

int main()
{
    int S1[4][16] = {
        {14, 4, 13, 1, 2, 15, 11, 8,
         3, 10, 6, 12, 5, 9, 0, 7},

        {0, 15, 7, 4, 14, 2, 13, 1,
         10, 6, 12, 11, 9, 5, 3, 8},

        {4, 1, 14, 8, 13, 6, 2, 11,
         15, 12, 9, 7, 3, 10, 5, 0},

        {15, 12, 8, 2, 4, 9, 1, 7,
         5, 11, 3, 14, 10, 0, 6, 13}
    };

    char input[7];
    int row, col, output;
    int i;

    printf("Enter 6-bit binary input: ");
    scanf("%6s", input);

    // Validate input
    for (i = 0; i < 6; i++)
    {
        if (input[i] != '0' && input[i] != '1')
        {
            printf("Invalid binary input.");
            return 0;
        }
    }

    // First and last bits determine row
    row = (input[0] - '0') * 2
        + (input[5] - '0');

    // Middle four bits determine column
    col = (input[1] - '0') * 8
        + (input[2] - '0') * 4
        + (input[3] - '0') * 2
        + (input[4] - '0');

    // Get S-box output
    output = S1[row][col];

    printf("\nRow = %d", row);
    printf("\nColumn = %d", col);
    printf("\nDecimal output = %d", output);

    printf("\nBinary output = ");

    for (i = 3; i >= 0; i--)
    {
        printf("%d", (output >> i) & 1);
    }

    return 0;
}
