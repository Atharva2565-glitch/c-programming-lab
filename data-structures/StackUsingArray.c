/*
 * Stack using Array — menu-driven push / pop / peek / display.
 * LIFO: last pushed is the first popped.
 *
 * Menu: 1 Push, 2 Pop, 3 Peek, 4 Display, 5 Exit
 */

#include <stdio.h>

#define MAX 64

static int stack[MAX];
static int top = -1;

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

int main(void) {
    int choice;

    for (;;) {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1:
                if (top == MAX - 1) {
                    printf("Stack Overflow!\n");
                } else {
                    int v = readInt("Enter value to push: ");
                    stack[++top] = v;
                    printf("Pushed: %d\n", v);
                }
                break;
            case 2:
                if (top < 0) {
                    printf("Stack Underflow!\n");
                } else {
                    printf("Popped: %d\n", stack[top--]);
                }
                break;
            case 3:
                if (top < 0) {
                    printf("Stack is empty!\n");
                } else {
                    printf("Top element: %d\n", stack[top]);
                }
                break;
            case 4:
                if (top < 0) {
                    printf("Stack is empty!\n");
                } else {
                    printf("Stack (bottom to top): ");
                    for (int i = 0; i <= top; i++) printf("%d%s", stack[i], i < top ? " " : "\n");
                }
                break;
            case 5:
                printf("Exiting.\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
