/* A.Srinath
   Date:15/12/2026
   Description: Developed an Inverted Search application using C programming to efficiently search 
                 for words across multiple text files. Implemented a hash table and singly linked 
                 lists to store and manage word occurrences, file names, and word counts.*/

#include "inverted.h"

int update_flag;
int first_create;
int main(int argc, char *argv[])
{
    F_node *head = NULL;
    M_node *HT[27];

    //Initially HT all pointers making NULL
    for(int i=0; i<27; i++)
      HT[i] = NULL;
    
    //Validate_files
    if(argc == 1)
    {
        printf("-------------------------------------------------------------\n");
        printf("INFO : Insufficent arguments\n ");
        printf("Please pass the arguments like ./a.out <txt file/files>\n");
        printf("-------------------------------------------------------------\n");
        return 0;

    }
    validate_files(argv, &head);

    int option;
    do
    {
        printf("------------------------------------------------------------------\n");
        printf("Select your choice among following operations:\n 1.Create Database\n 2.Display Database\n 3.Save Database\n 4.Search\n 5.Update Database\n 6.Exit\n");
        printf("------------------------------------------------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &option);

        switch (option)
        {
         case 1:
            if(first_create == 0)
            {
                create_database(HT, head);
                first_create = 1;
                //printf("DEBUG: first_create = %d\n", first_create);
            }
            else
            {
                printf("Database already Created\n");
            }
            break;

         case 2:
            if(first_create == 0)
            {
                printf("Cannot save database before creation\n");
                break;
            }
            display_database(HT);
            break;

         case 3:
            //printf("DEBUG: first_create = %d\n", first_create);

            if(first_create == 0)
            {
                printf("Cannot Save Database before creation\n");
                break;
            }
            save_database(HT);
            break;
            
         case 4:
            if(first_create == 0)
            {
                printf("Database not created yet\n");
                break;
            }
            search_database(HT);
            break;

         case 5:
            update_flag = 1;
            if(first_create == 1)
            {
                printf("Database Already Created\n");
                break;
            }
            if(update_database(HT, &head) == SUCCESS)
            {
                first_create = 1;
            }
            break;

         case 6:
             printf("Exit\n");
             break;

         default:
              printf("Invalid option");

        }
    }while(option != 6);

    return 0;
}