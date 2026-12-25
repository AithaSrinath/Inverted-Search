#include "inverted.h"

void display_database(M_node *HT[])
{
    printf("INDEX\t\tWORD\t\tFILE_COUNT\t\tFILE_NAME\t\tWORD_COUNT\n");

    for(int i=0; i<27; i++)
    {
        M_node *temp = HT[i];

        while(temp != NULL)
        {
            printf("[%d]\t\t%-15s\t\t%d\t\t", i, temp->word, temp->file_count);

            S_node *s_temp = temp->sub_link;

            while(s_temp != NULL)
            {
                printf("%s\t\t%d", s_temp->filename, s_temp->word_count);

                s_temp = s_temp->sub_link;
                if(s_temp != NULL)
                {
                    printf("\n\t\t\t\t\t");
                }
            }
            printf("\n");
            temp = temp->main_link;
        }
    }
}