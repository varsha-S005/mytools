#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void addJob()
{
    int job;

    if (rear == MAX - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter print job number: ");
    scanf("%d", &job);

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = job;

    printf("Job added successfully.\n");
}

void processJob()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Processing job %d\n", queue[front]);

    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("No pending jobs.\n");
        return;
    }

    printf("Pending jobs:\n");

    for (i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    printf("\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n----- PRINTER QUEUE -----\n");
        printf("1. Add Job\n");
        printf("2. Process Job\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addJob();
                break;

            case 2:
                processJob();
                break;

            case 3:
                display();
                break;

            case 4:
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
