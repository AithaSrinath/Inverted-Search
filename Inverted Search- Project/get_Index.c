#include "inverted.h"

int get_index(char *word)
{
    if(word[0] >= 'A' && word[0] <= 'Z')
    {
        return word[0] - 'A';
    }
    else if(word[0] >= 'a' && word[0] <= 'z')
    {
        return word[0] - 'a';
    }
    else
    {
        return 26;
    }
}