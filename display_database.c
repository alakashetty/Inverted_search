#include <stdio.h>
#include "inverted_search.h"

void display_database(WordNode *head) {
    WordNode *temp = head;
    while (temp) {
        printf("[%s] ", temp->word);
        FileNode *f = temp->fileList;
        while (f) {
            printf("File: %s (%d times) ", f->filename, f->count);
            f = f->next;
        }
        printf("\n");
        temp = temp->next;
    }
}
