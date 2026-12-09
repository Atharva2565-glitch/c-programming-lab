/*
 * Queue using Array — menu-driven enqueue / dequeue / display.
 * FIFO: first enqueued is the first dequeued.
 * (Simple linear queue: rear only moves forward, so slots freed at the
 * front are not reused — see CircularQueue notes in most textbooks.)
 *
 * Menu: 1 Enqueue, 2 Dequeue, 3 Display, 4 Exit
 */

#include <stdio.h>

#define MAX 64

static int queueArr[MAX];
static int front = 0, rear = -1;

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
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1:
                if (rear == MAX - 1) {
                    printf("Queue Overflow!\n");
                } else {
                    int v = readInt("Enter value to enqueue: ");
                    queueArr[++rear] = v;
                    printf("Enqueued: %d\n", v);
                }
                break;
            case 2:
                if (front > rear) {
                    printf("Queue Underflow!\n");
                } else {
                    printf("Dequeued: %d\n", queueArr[front++]);
                }
                break;
            case 3:
                if (front > rear) {
                    printf("Queue is empty!\n");
                } else {
                    printf("Queue (front to rear): ");
                    for (int i = front; i <= rear; i++)
                        printf("%d%s", queueArr[i], i < rear ? " " : "\n");
                }
                break;
            case 4:
                printf("Exiting.\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
