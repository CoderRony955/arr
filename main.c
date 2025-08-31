#include <stdio.h>
#include <string.h>
#include "arr.h"

#define INT32 "%d"

int main(int argc, char const *argv[])
{
    char a[] = {'o', 'k', 's'};
    RmChar('o', a);
    printf("%s", a);

    return 0;
}
