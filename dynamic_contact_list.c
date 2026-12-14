#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    char phone[20];
} Contact;

int main() {
    int capacity = 2;
    int count = 0;
    int choice;

    Contact *list = (Contact *)malloc(capacity * sizeof(Contact));
    if (list == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    do {
        printf("\n=== Dynamic Contact List ===\n");
        printf("1. Add Contact\n");
        printf("2. View All Contacts\n");
        printf("3. Search Contact\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            if (count == capacity) {
                capacity *= 2;
                Contact *temp = (Contact *)realloc(list, capacity * sizeof(Contact));
                if (temp == NULL) {
                    printf("Memory reallocation failed!\n");
                    free(list);
                    return 1;
                }
                list = temp;
                printf("[Info] Expanded list capacity to %d.\n", capacity);
            }

            printf("Enter Name : ");
            fgets(list[count].name, 50, stdin);
            list[count].name[strcspn(list[count].name, "\n")] = '\0';

            printf("Enter Phone: ");
            fgets(list[count].phone, 20, stdin);
            list[count].phone[strcspn(list[count].phone, "\n")] = '\0';

            count++;
            printf("Contact saved!\n");

        } else if (choice == 2) {
            if (count == 0) {
                printf("Contact list is empty.\n");
            } else {
                printf("\n%-25s | %s\n", "Name", "Phone Number");
                printf("------------------------------------------\n");
                for (int i = 0; i < count; i++) {
                    printf("%-25s | %s\n", list[i].name, list[i].phone);
                }
            }

        } else if (choice == 3) {
            char query[50];
            int found = 0;
            printf("Enter name to search: ");
            fgets(query, 50, stdin);
            query[strcspn(query, "\n")] = '\0';

            for (int i = 0; i < count; i++) {
                if (strstr(list[i].name, query) != NULL) {
                    printf("Match: %s -> %s\n", list[i].name, list[i].phone);
                    found = 1;
                }
            }
            if (!found) printf("No matching contact found.\n");

        } else if (choice != 0) {
            printf("Invalid choice.\n");
        }

    } while (choice != 0);

    free(list);
    printf("Memory freed. Goodbye!\n");
    return 0;
}
