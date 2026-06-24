#include <stdio.h>
#include <stdlib.h>
#include "inverted_search.h"

int main() {
    WordNode *head = NULL;
    int choice;
    char filename[50], word[50], backupfile[50];

    while (1) {
        printf("\nSelect your choice:\n");
        printf("1. Create DATABASE\n2. Display Database\n3. Update DATABASE\n4. Search\n5. Save Database\n6. Exit\n");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter file name: ");
                scanf("%s", filename);
                head = create_database(filename, head);
                break;
            case 2:
                display_database(head);
                break;
            case 3:
                printf("Enter file name to update: ");
                scanf("%s", filename);
                head = update_database(filename, head);
                break;
            case 4:
                printf("Enter word to search: ");
                scanf("%s", word);
                search_word(word, head);
                break;
            case 5:
                printf("Enter backup file name: ");
                scanf("%s", backupfile);
                save_database(backupfile, head);
                break;
            case 6:
                exit(0);
        }
    }
    return 0;
}
