#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int coeff;
    int power;
    struct Node *next;
} Node;

// 1. Insert function
Node *insert(Node *head, int coeff, int power)
{
    Node *newNode, *temp;

    newNode = (Node *)malloc(sizeof(Node));

    newNode->coeff = coeff;
    newNode->power = power;

    if (head == NULL)
    {
        newNode->next = newNode;
        return newNode;
    }

    temp = head;

    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;

    return head;
}

// 2. Read polynomial
Node *readPolynomial()
{
    Node *head = NULL;
    int n, i;
    int coeff, power;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and power: ");
        scanf("%d%d", &coeff, &power);

        head = insert(head, coeff, power);
    }

    return head;
}

// 3. Add polynomial
Node *addPolynomial(Node *p1, Node *p2)
{
    Node *head = NULL;
    Node *a = p1, *b = p2;

    while (a != NULL && b != NULL)
    {
        if (a->power == b->power)
        {
            head = insert(head, a->coeff + b->coeff,
                          a->power);

            a = a->next;
            b = b->next;

            if (a == p1)
                a = NULL;

            if (b == p2)
                b = NULL;
        }

        else if (a->power > b->power)
        {
            head = insert(head, a->coeff, a->power);

            a = a->next;

            if (a == p1)
                a = NULL;
        }

        else
        {
            head = insert(head, b->coeff, b->power);

            b = b->next;

            if (b == p2)
                b = NULL;
        }
    }

    while (a != NULL)
    {
        head = insert(head, a->coeff, a->power);

        a = a->next;

        if (a == p1)
            a = NULL;
    }

    while (b != NULL)
    {
        head = insert(head, b->coeff, b->power);

        b = b->next;

        if (b == p2)
            b = NULL;
    }

    return head;
}

// 4. Display polynomial
void display(Node *head)
{
    Node *temp;

    if (head == NULL)
    {
        printf("0\n");
        return;
    }

    temp = head;

    do
    {
        printf("%dx^%d ", temp->coeff, temp->power);

        temp = temp->next;

        if (temp != head)
            printf("+ ");

    } while (temp != head);

    printf("\n");
}

// Main function
int main()
{
    Node *poly1, *poly2, *result;

    printf("Enter Polynomial 1\n");
    poly1 = readPolynomial();

    printf("\nEnter Polynomial 2\n");
    poly2 = readPolynomial();

    printf("\nPolynomial 1:\n");
    display(poly1);

    printf("\nPolynomial 2:\n");
    display(poly2);

    result = addPolynomial(poly1, poly2);

    printf("\nResultant Polynomial:\n");
    display(result);

    return 0;
}
