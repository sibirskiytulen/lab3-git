#include <stdio.h>
#include "askname.h"

/* Приветствие пользователя из ветки branch_greeting */
int main(int argc, char **argv)
{
    char first[255], last[255];
    askname(first, last);
    printf("Good day, %s %s! Glad to see you.\n", first, last);
    return 0;
}
