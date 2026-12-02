#include <stdio.h>
#include <string.h>
#include <ctype.h>

int countFrequency(char sentence[], char word[])
{
    int count = 0;
    char *token;

    token = strtok(sentence, " ,.!?;:\n");

    while (token != NULL)
    {
        if (strcmp(token, word) == 0)
            count++;

        token = strtok(NULL, " ,.!?;:\n");
    }

    return count;
}

int main()
{
    char sentence[200];
    char word[50];
    int frequency;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    printf("Enter the word to search: ");
    scanf("%s", word);

    frequency = countFrequency(sentence, word);

    printf("Frequency of \"%s\" = %d\n", word, frequency);

    return 0;
}