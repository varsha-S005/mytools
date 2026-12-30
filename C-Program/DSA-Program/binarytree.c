#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

typedef struct node NODE;

NODE *queue[MAX];
int front = -1, rear = -1;

NODE *createNode(int value)
{
    NODE *newNode;

    newNode = (NODE *)malloc(sizeof(NODE));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

void enqueue(NODE *temp)
{
    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = temp;
}

NODE *dequeue()
{
    NODE *temp = queue[front];

    if (front == rear)
        front = rear = -1;
    else
        front++;

    return temp;
}

NODE *createTree()
{
    NODE *root, *temp, *newNode;
    int n, value, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
        return NULL;

    printf("Enter the elements: ");

    scanf("%d", &value);

    root = createNode(value);
    enqueue(root);

    for (i = 1; i < n; i++)
    {
        scanf("%d", &value);

        newNode = createNode(value);

        temp = queue[front];

        if (temp->left == NULL)
            temp->left = newNode;
        else
        {
            temp->right = newNode;
            dequeue();
        }

        enqueue(newNode);
    }

    return root;
}

void preorder(NODE *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(NODE *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(NODE *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    NODE *root = NULL;
    int choice;

    while (1)
    {
        printf("\n\n1. Create Binary Tree");
        printf("\n2. Preorder");
        printf("\n3. Inorder");
        printf("\n4. Postorder");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                root = createTree();
                break;

            case 2:
                printf("Preorder: ");
                preorder(root);
                break;

            case 3:
                printf("Inorder: ");
                inorder(root);
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}