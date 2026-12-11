#include <stdio.h>
#include "askname.h"

/* Приветствие пользователя из ветки branch_greeting */
int main(int argc, char **argv)
{
    char first[255], last[255];
    askname(first, last);
    printf("Good day, %s %s! Welcome to the project.\n", first, last);
    return 0;
}
