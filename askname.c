#include <stdio.h>
#include <string.h>

void askname(char *first, char *last)
{
    printf("Enter your first name: ");
    fgets(first, 255, stdin);
    first[strlen(first) - 1] = '\0';

    printf("Now enter your last name: ");
    fgets(last, 255, stdin);
    last[strlen(last) - 1] = '\0';
}
