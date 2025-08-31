#include <stdio.h>
#include "arr.h"
#include <string.h>

void RmChar(char charelement, char array[])
{
    int found = 0;
    int i, j = 0;
    for (int i = 0, j = 0; array[i] != '\0'; i++)
    {
        if (array[i] != charelement)
        {
            array[j++] = array[i];
        }
        else
        {
            found = 1;
        }
    }
    array[j] = '\0';

    if (!found)
    {
        printf("Element %c does not found in array", charelement);
    }
}