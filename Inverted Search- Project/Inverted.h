#ifndef INVERTED_H
#define INVERTED_H   //Not to copy header files 

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//#include "colours.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct file
{
   char f_name[20];
   struct file *link;
}F_node;


typedef struct sub
{
    int word_count;
    char filename[20];
    struct sub *sub_link;
}S_node;

typedef struct main
{
    char word[25];
    int file_count;
    S_node *sub_link;
    struct main *main_link;
}M_node;

void create_database(M_node *HT[], F_node *head);            //F_node = Filenode
void display_database(M_node *HT[]);
void search_database(M_node *HT[]);
void save_database(M_node *HT[]);
int update_database(M_node *HT[], F_node **head);

void validate_files(char *argv[], F_node **head);
int insert_last(F_node **head, char *f_node);
int check_duplicates(F_node *head, char *f_name);
int print_filenames(F_node *head);
int get_index(char *word);
int insert_first(F_node **head, char *F_name);

#endif
