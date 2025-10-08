#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[50], ch, content[1000];
    int choice;

    while (1) {
        printf("\n==== File Operations Menu ====\n");
        printf("1. Create a file\n");
        printf("2. Edit (Append) content to a file\n");
        printf("3. Display file content\n");
        printf("4. Delete a file\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // to clear newline from buffer

        switch (choice) {
            case 1:
                printf("\nEnter file name to create: ");
                gets(filename);

                fp = fopen(filename, "w");
                if (fp == NULL) {
                    printf("Error creating file!\n");
                    break;
                }

                printf("Enter content to write into the file:\n");
                gets(content);
                fputs(content, fp);
                fclose(fp);

                printf("File '%s' created successfully.\n", filename);
                break;

            case 2:
                printf("\nEnter file name to edit (append): ");
                gets(filename);

                fp = fopen(filename, "a");
                if (fp == NULL) {
                    printf("File not found!\n");
                    break;
                }

                printf("Enter content to append:\n");
                gets(content);
                fputs("\n", fp);
                fputs(content, fp);
                fclose(fp);

                printf("Content appended successfully.\n");
                break;

            case 3:
                printf("\nEnter file name to read: ");
                gets(filename);

                fp = fopen(filename, "r");
                if (fp == NULL) {
                    printf("File not found!\n");
                    break;
                }

                printf("\n--- File Content ---\n");
                while ((ch = fgetc(fp)) != EOF) {
                    putchar(ch);
                }
                fclose(fp);
                printf("\n--------------------\n");
                break;

            case 4:
                printf("\nEnter file name to delete: ");
                gets(filename);

                if (remove(filename) == 0)
                    printf("File '%s' deleted successfully.\n", filename);
                else
                    printf("Error deleting file or file not found.\n");
                break;

            case 5:
                printf("\nExiting program.\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}