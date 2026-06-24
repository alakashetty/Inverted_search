#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "inverted_search.h"

WordNode* insert_word(char *word, char *filename, WordNode *head) {
    WordNode *temp = head, *prev = NULL;

    while (temp && strcmp(temp->word, word) < 0) {
        prev = temp;
        temp = temp->next;
    }

    if (temp && strcmp(temp->word, word) == 0) {
        FileNode *f = temp->fileList;
        while (f) {
            if (strcmp(f->filename, filename) == 0) {
                f->count++;
                return head;
            }
            f = f->next;
        }
        FileNode *newFile = malloc(sizeof(FileNode));
        strcpy(newFile->filename, filename);
        newFile->count = 1;
        newFile->next = temp->fileList;
        temp->fileList = newFile;
        return head;
    }

    WordNode *newWord = malloc(sizeof(WordNode));
    strcpy(newWord->word, word);
    newWord->fileList = malloc(sizeof(FileNode));
    strcpy(newWord->fileList->filename, filename);
    newWord->fileList->count = 1;
    newWord->fileList->next = NULL;
    newWord->next = temp;

    if (prev) prev->next = newWord;
    else head = newWord;

    return head;
}

WordNode* create_database(char *filename, WordNode *head) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("Error opening file %s\n", filename);
        return head;
    }

    char word[50];
    while (fscanf(fp, "%49s", word) == 1) {
        head = insert_word(word, filename, head);
    }
    fclose(fp);
    printf("Successful : Creation of DATABASE for file: %s\n", filename);
    return head;
}
