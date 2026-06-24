#include <stdio.h>
#include <string.h>
#include "inverted_search.h"

void search_word(char *word, WordNode *head) {
    WordNode *temp = head;
    while (temp) {
        if (strcmp(temp->word, word) == 0) {
            printf("Word %s is present in:\n", word);
            FileNode *f = temp->fileList;
            while (f) {
                printf("File: %s %d time(s)\n", f->filename, f->count);
                f = f->next;
            }
            return;
        }
        temp = temp->next;
    }
    printf("Word %s not found in database.\n", word);
}
