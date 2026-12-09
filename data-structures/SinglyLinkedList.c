/*
 * Singly Linked List — menu-driven insert (beginning/end),
 * delete by value, search and display.
 *
 * Menu: 1 Insert at beginning, 2 Insert at end, 3 Delete by value,
 *       4 Search, 5 Display, 6 Exit
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *head = NULL;

static int readInt(const char *prompt) {
    int value;
    for (;;) {
        printf("%s", prompt);
        if (scanf("%d", &value) == 1) return value;
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        printf("Please enter a valid number.\n");
    }
}

static Node *newNode(int value) {
    Node *node = (Node *)malloc(sizeof(Node));
    if (!node) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data = value;
    node->next = NULL;
    return node;
}

static void displayList(void) {
    if (!head) {
        printf("List is empty!\n");
        return;
    }
    printf("List: ");
    for (Node *cur = head; cur; cur = cur->next) {
        printf("%d -> ", cur->data);
    }
    printf("NULL\n");
}

int main(void) {
    int choice;

    for (;;) {
        printf("\n--- Linked List Menu ---\n");
        printf("1. Insert at beginning\n2. Insert at end\n3. Delete by value\n");
        printf("4. Search\n5. Display\n6. Exit\n");
        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1: {
                int v = readInt("Enter value: ");
                Node *node = newNode(v);
                node->next = head;
                head = node;
                printf("Inserted: %d\n", v);
                break;
            }
            case 2: {
                int v = readInt("Enter value: ");
                Node *node = newNode(v);
                if (!head) {
                    head = node;
                } else {
                    Node *cur = head;
                    while (cur->next) cur = cur->next;
                    cur->next = node;
                }
                printf("Inserted: %d\n", v);
                break;
            }
            case 3: {
                int v = readInt("Enter value to delete: ");
                Node *cur = head, *prev = NULL;
                while (cur && cur->data != v) {
                    prev = cur;
                    cur = cur->next;
                }
                if (!cur) {
                    printf("%d not found!\n", v);
                } else {
                    if (prev) prev->next = cur->next;
                    else head = cur->next;
                    free(cur);
                    printf("Deleted: %d\n", v);
                }
                break;
            }
            case 4: {
                int v = readInt("Enter value to search: ");
                int pos = 1, found = 0;
                for (Node *cur = head; cur; cur = cur->next, pos++) {
                    if (cur->data == v) {
                        printf("%d found at position %d\n", v, pos);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("%d not found!\n", v);
                break;
            }
            case 5:
                displayList();
                break;
            case 6:
                printf("Exiting.\n");
                while (head) { /* free all nodes */
                    Node *tmp = head;
                    head = head->next;
                    free(tmp);
                }
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
