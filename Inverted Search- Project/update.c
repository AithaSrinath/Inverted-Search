#include "inverted.h"

int update_database(M_node *HT[], F_node **head)
{
    char filename[25];

    printf("Enter the backup file name: ");
    scanf("%24s", filename);

    FILE *fptr = fopen(filename, "r");

    if(fptr == NULL)
    {
        printf("Error: File not found\n");
        return FAILURE;
    }
     
    char buffer[512];

    while(fgets(buffer, sizeof(buffer), fptr) != NULL)
    {
        char *token = strtok(buffer, "::");

        if(token == NULL || token[0] != '#')
        {
            continue;
        }

        int index = atoi(token + 1);

        if(index < 0 || index >= 27)
        {
            fclose(fptr);
            return FAILURE;
        }

        //Get Word
        token = strtok(NULL, "::");

        if(token == NULL)
        {
            fclose(fptr);
            return FAILURE;
        }
        M_node *new_main = malloc(sizeof(M_node));

        if(new_main == NULL)
        {
            fclose(fptr);
            return FAILURE;
        }

        strcpy(new_main->word, token);

        //Get FileCount
        token = strtok(NULL, "::");

        if(token == NULL)
        {
            free(new_main);
            fclose(fptr);
            return FAILURE;
        }

        new_main->file_count = atoi(token);
        new_main->sub_link = NULL;
        new_main->main_link = NULL;

        S_node *sub_tail = NULL;

        //Get filenames and word counts
        while((token = strtok(NULL, "::")) != NULL)
        {

           char file_name[20];

           strcpy(file_name, token);

           token = strtok(NULL, "::");

           if(token == NULL)
           {
              break;
           }

           S_node *new_sub = malloc(sizeof(S_node));

           if(new_sub == NULL)
           {
               fclose(fptr);
               return FAILURE;
           }  

           strcpy(new_sub->filename, file_name);
           new_sub->word_count = atoi(token);
           new_sub->sub_link = NULL;

           if(new_main->sub_link == NULL)
           {
               new_main->sub_link = new_sub;
           }
           else
           {
               sub_tail->sub_link = new_sub;
           }
           sub_tail = new_sub;

           //Add filename to file linked list
           if(check_duplicates(*head, file_name) == FAILURE)
           {
               insert_last(head, file_name);
           }
        }  

        //Insert main node into hash table
        if(HT[index] == NULL)
        {
           HT[index] = new_main;
        }
        else
        {
            M_node *temp = HT[index];

            while(temp->main_link != NULL)
            {
               temp = temp->main_link;
            }
            temp->main_link = new_main;
        }
    }
    fclose(fptr);

    printf("Database Updated Successfully\n");

    return SUCCESS;
}