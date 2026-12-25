#include "inverted.h"

void search_database(M_node *HT[])
{
    char word[25];

    printf("Enter the word to search: ");
    scanf("%24s", word);

    int index = get_index(word);
    M_node *temp = HT[index];

    while(temp != NULL)
    {
        if(strcmp(temp->word, word) == 0)
        {
            printf("Word %s is present in %d file(s)\n", temp->word, temp->file_count);

            S_node *s_temp = temp->sub_link;

            while(s_temp != NULL)
            {
                printf("%s : %d times\n", s_temp->filename, s_temp->word_count);

                s_temp = s_temp->sub_link;
            }
            return;
        }
        temp = temp->main_link;
    }
    printf("Word %s is not present in the database\n", word);
}