#include "inverted.h"

void validate_files(char *argv[], F_node **head)
{
    for(int i=1; argv[i] != NULL; i++)
    {
        char *ext = strchr(argv[i], '.');

        if(ext == NULL || strcmp(ext, ".txt") != 0)
        {
            printf("%s : Invalid File Extension\n", argv[i]);
            continue;
        }
        FILE *fptr = fopen(argv[i], "r");

        if(fptr == NULL)
        {
            printf("%s : File does not exist\n", argv[i]);
            continue;
        }
        int ch = fgetc(fptr);

        if(ch == EOF)
        {
            printf("%s : File is empty\n", argv[i]);
            fclose(fptr);
            continue;
        }
        fclose(fptr);

        if(check_duplicates(*head, argv[i]) == SUCCESS)
        {
            printf("%s : Duplicate file\n", argv[i]);
            continue;
        }

        if(insert_last(head, argv[i]) == SUCCESS)
        {
            printf("%s : File Added Successfully\n", argv[i]);
        }   
    }
}