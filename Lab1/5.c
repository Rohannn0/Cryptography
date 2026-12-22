//WAP to implement Row Transposition Cipher


#include <stdio.h>
#include <string.h>

int main()
{
    char msg[100], key[10], mat[10][10];
    int i, j, len, col, row;

    printf("Enter plaintext: ");
    scanf("%s", msg);

    printf("Enter key: ");
    scanf("%s", key);

    len = strlen(msg);
    col = strlen(key);
    row = (len + col - 1) / col;

    // Fill matrix row-wise
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            int k = i * col + j;

            if(k < len)
                mat[i][j] = msg[k];
            else
                mat[i][j] = 'X';
        }
    }

    // Display encrypted text column-wise
    printf("Encrypted text: ");

    for(j = 0; j < col; j++)
    {
        for(i = 0; i < row; i++)
            printf("%c", mat[i][j]);
    }

    return 0;
}
