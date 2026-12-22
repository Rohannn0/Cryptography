//WAP to implement playfair cipher


#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char key[100], msg[200], matrix[5][5];
    char used[26] = {0};
    char text[200], cipher[200];
    int i, j, k = 0, n = 0;

    printf("Enter keyword: ");
    scanf("%99s", key);

    printf("Enter plaintext: ");
    scanf(" %[^\n]", msg);

    // Generate 5x5 key matrix
    for(i = 0; key[i] != '\0'; i++)
    {
        char ch = toupper(key[i]);

        if(ch == 'J')
            ch = 'I';

        if(ch >= 'A' && ch <= 'Z' && !used[ch - 'A'])
        {
            matrix[k / 5][k % 5] = ch;
            used[ch - 'A'] = 1;
            k++;
        }
    }

    // Fill remaining alphabets
    for(i = 0; i < 26; i++)
    {
        if(i == ('J' - 'A'))
            continue;

        if(!used[i])
        {
            matrix[k / 5][k % 5] = 'A' + i;
            k++;
        }
    }

    // Display key matrix
    printf("\nPlayfair Matrix:\n");

    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 5; j++)
            printf("%c ", matrix[i][j]);

        printf("\n");
    }

    // Remove spaces and prepare plaintext
    for(i = 0; msg[i] != '\0'; i++)
    {
        if(isalpha(msg[i]))
        {
            char ch = toupper(msg[i]);

            if(ch == 'J')
                ch = 'I';

            text[n++] = ch;
        }
    }
    text[n] = '\0';

    // Encrypt plaintext in pairs
    printf("\nEncrypted Text: ");

    for(i = 0; i < n;)
    {
        char a = text[i];
        char b;

        if(i + 1 >= n || text[i] == text[i + 1])
        {
            b = (a == 'X') ? 'Q' : 'X';
            i++;
        }
        else
        {
            b = text[i + 1];
            i += 2;
        }

        int r1, c1, r2, c2;

        // Find positions of both characters
        for(j = 0; j < 25; j++)
        {
            if(matrix[j / 5][j % 5] == a)
            {
                r1 = j / 5;
                c1 = j % 5;
            }

            if(matrix[j / 5][j % 5] == b)
            {
                r2 = j / 5;
                c2 = j % 5;
            }
        }

        // Same row
        if(r1 == r2)
        {
            c1 = (c1 + 1) % 5;
            c2 = (c2 + 1) % 5;
        }
        // Same column
        else if(c1 == c2)
        {
            r1 = (r1 + 1) % 5;
            r2 = (r2 + 1) % 5;
        }
        // Rectangle rule
        else
        {
            int temp = c1;
            c1 = c2;
            c2 = temp;
        }

        printf("%c%c", matrix[r1][c1],
                       matrix[r2][c2]);
    }

    printf("\n");

    return 0;
}
