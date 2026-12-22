//WAP to implement Hill Cipher


#include <stdio.h>
#include <string.h>

int main()
{
    char msg[100];
    int key[2][2], i, a, b, x, y;

    printf("Enter plaintext: ");
    scanf("%s", msg);

    printf("Enter 2x2 key matrix:\n");
    for(i = 0; i < 2; i++)
        for(int j = 0; j < 2; j++)
            scanf("%d", &key[i][j]);

    if(strlen(msg) % 2 != 0)
        strcat(msg, "X");

    printf("Encrypted text: ");

    for(i = 0; i < strlen(msg); i += 2)
    {
        a = msg[i] - 'A';
        b = msg[i+1] - 'A';

        x = (key[0][0]*a + key[0][1]*b) % 26;
        y = (key[1][0]*a + key[1][1]*b) % 26;

        printf("%c%c", x+'A', y+'A');
    }

    return 0;
}
