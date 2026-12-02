#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int main()
{
    setlocale(LC_ALL, "RUS");

    system("chcp 1251");

	char sentence[999];

	char symbol[10];

	int count = 0;

    puts("Введите предложение:");

	fgets(sentence, sizeof(sentence), stdin);

    puts("Введите букву:");

	fgets(symbol, sizeof(symbol), stdin);

	sentence[strcspn(sentence, "\n")] = '\0';

	symbol[strcspn(symbol, "\n")] = '\0';

    char ch = symbol[0];

    for (int i = 0; sentence[i] != '\0'; i++)
    {
        int is_word_start = (i == 0 || isspace((unsigned char)sentence[i - 1])) && !isspace((unsigned char)sentence[i]);

        if (is_word_start && tolower((unsigned char)sentence[i]) == tolower((unsigned char)ch))
        {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}