#include <ctype.h>
#include <stdio.h>
#include <string.h>

void encryptedmessage(char message[], char encryption[]);

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./substituition KEY\n");
        return 1;
    }
    int i = 0;
    while (isalpha(argv[1][i]))
    {
        i++;
    }
    if (strlen(argv[1]) != 26 || i != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }
    for (int i = 0; i < 26; i++)
    {
        for (int j = i + 1; j < 26; j++)
        {
            if (tolower(argv[1][i]) == tolower(argv[1][j]))
            {
                printf("Duplicate\n");
                return 1;
            }
        }
    }

    printf("plaintext: ");
    char text[1000];
    fgets(text, sizeof(text), stdin);
    encryptedmessage(text, argv[1]);
}

void encryptedmessage(char message[], char encryption[])
{
    int index = 0;
    char text[1000];
    const int N = strlen(message);
    for (int i = 0; i < N; i++)
    {
        if (isupper(message[i]))
        {
            index = message[i] - 'A';
            text[i] = toupper(encryption[index]);
        }
        else if(islower(message[i]))
        {
            index = message[i] - 'a';
            text[i] = tolower(encryption[index]);
        }
        else {
            text[i] = message[i];
        }
    }
    text[N] = '\0';
    printf("ciphertext: %s\n",text);
}
