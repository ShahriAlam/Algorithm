#include <stdio.h>
#include <string.h>

int isSubsequence(char str[], char sub[])
{
    int i = 0, j = 0;

    while (str[i] != '\0' && sub[j] != '\0')
    {
        if (str[i] == sub[j])
            j++;

        i++;
    }

    return sub[j] == '\0';
}

int isSubstring(char str[], char sub[])
{
    return strstr(str, sub) != NULL;
}

int main()
{
    char str[100], sub[100][100];
    int n, i;
    int max = 0, longest = -1;

    printf("Enter main string: ");
    scanf("%99s", str);

    printf("\nEnter number of Strings: ");
    scanf("%d", &n);

    printf("\nEnter Strings:\n");

    for (i = 0; i < n; i++)
    {
        printf("String %d: ", i + 1);
        scanf("%99s", sub[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (isSubsequence(str, sub[i]))
        {
            if (strlen(sub[i]) > max)
            {
                max = strlen(sub[i]);
                longest = i;
            }
        }
    }

    printf("\nOutput:\n");

    for (i = 0; i < n; i++)
    {
        if (isSubsequence(str, sub[i]))
        {
            printf("%s (%c)", sub[i],
                   isSubstring(str, sub[i]) ? 'T' : 'Q');

            if (i == longest)
                printf(" <--- LONGEST");

            printf("\n");
        }
    }

    return 0;
}