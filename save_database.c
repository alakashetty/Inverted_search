#include <stdio.h>
#include "inverted_search.h"

void save_database(char *backupfile, WordNode *head) {
    FILE *fp = fopen(backupfile, "w");
    if (!fp) {
        printf("Error saving database.\n");
        return;
    }

    WordNode *temp = head;
    while (temp) {
        fprintf(fp, "%s:", temp->word);
        FileNode *f = temp->fileList;
        while (f) {
            fprintf(fp, " %s:%d", f->filename, f->count);
            f = f->next;
        }
        fprintf(fp, "\n");
        temp = temp->next;
    }
    fclose(fp);
    printf("Database saved to %s\n", backupfile);
}
