//WAP to implement Rail Fence Cipher


#include <stdio.h>
#include <string.h>

int main()
{
    char msg[100], rail[10][100];
    int i, j, row = 0, dir = 1;
    int len, key;

    printf("Enter plaintext: ");
    scanf("%s", msg);

    printf("Enter number of rails: ");
    scanf("%d", &key);

    len = strlen(msg);

    // Initialize matrix with spaces
    for(i = 0; i < key; i++)
        for(j = 0; j < len; j++)
            rail[i][j] = ' ';

    // Fill zigzag pattern
    for(i = 0; i < len; i++)
    {
        rail[row][i] = msg[i];

        if(row == 0)
            dir = 1;
        else if(row == key - 1)
            dir = -1;

        row += dir;
    }

    // Display zigzag matrix
    printf("\nRail Fence Pattern:\n");

    for(i = 0; i < key; i++)
    {
        for(j = 0; j < len; j++)
            printf("%c ", rail[i][j]);

        printf("\n");
    }

    // Display encrypted text
    printf("\nEncrypted text: ");

    for(i = 0; i < key; i++)
        for(j = 0; j < len; j++)
            if(rail[i][j] != ' ')
                printf("%c", rail[i][j]);

    return 0;
}
