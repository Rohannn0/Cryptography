//WAP to implement Polyalphabetic(Vigenere) Cipher


#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char msg[100], key[100];
    int i, j = 0;

    printf("Enter plaintext: ");
    scanf("%s", msg);

    printf("Enter key: ");
    scanf("%s", key);

    printf("Encrypted text: ");

    for(i = 0; msg[i] != '\0'; i++)
    {
        char ch = toupper(msg[i]);
        char k = toupper(key[j]);

        printf("%c", ((ch-'A' + k-'A') % 26) + 'A');

        j++;
        if(key[j] == '\0')
            j = 0;
    }

    return 0;
}
