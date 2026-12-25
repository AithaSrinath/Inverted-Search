#include "inverted.h"

void save_database(M_node *HT[])
{
    char filename[25];

    printf("Enter the file name: ");
    scanf("%24s", filename);

    FILE *fptr = fopen(filename, "w");

    if(fptr == NULL)
    {
        printf("Error: Unable to open file\n");
        return;
    }
    for(int i=0; i<27; i++)
    {
        M_node *temp = HT[i];

        while(temp != NULL)
        {
            fprintf(fptr, "#%d::%s::%d::", i, temp->word, temp->file_count);                               
            
            S_node *s_temp = temp->sub_link;

            while(s_temp != NULL)
            {
                fprintf(fptr, "%s::%d", s_temp->filename, s_temp->word_count);

                s_temp = s_temp->sub_link;

                if(s_temp != NULL)
                  fprintf(fptr, "::");
            }
            fprintf(fptr, "#\n");

            temp = temp->main_link;
        }
    }   
    fclose(fptr);
    printf("Database Saved Successfully\n");
}