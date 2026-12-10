#include <stdio.h>
#include <string.h>

void askname(char *first, char *last)
{
    printf("Enter your first name: ");
    fgets(first, 255, stdin);
    first[strlen(first)-1] = '\0';

    printf("Now enter your last name: ");
    if (fgets(last, 255, stdin) != NULL)
        last[strcspn(last, "\n")] = '\0';
    else
        last[0] = '\0';
}