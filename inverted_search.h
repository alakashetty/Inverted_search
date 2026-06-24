#ifndef INVERTED_SEARCH_H
#define INVERTED_SEARCH_H

typedef struct FileNode {
    char filename[50];
    int count;
    struct FileNode *next;
} FileNode;

typedef struct WordNode {
    char word[50];
    FileNode *fileList;
    struct WordNode *next;
} WordNode;

WordNode* create_database(char *filename, WordNode *head);
void display_database(WordNode *head);
WordNode* update_database(char *filename, WordNode *head);
void search_word(char *word, WordNode *head);
void save_database(char *backupfile, WordNode *head);

#endif
