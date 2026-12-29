LINKED LIST 


1. Definition of Linked List

- Linked List is a linear data structure.
- It consists of nodes.
- Each node contains data and pointer fields.
- Nodes are connected using pointers.

    Types of Linked List

1. Singly Linked List (SLL)
2. Doubly Linked List (DLL)
3. Circular Singly Linked List (CSLL)
4. Circular Doubly Linked List (CDLL)

---

**1. Singly Linked List (SLL)**

Definition:

- Each node contains two feild: data feild and one pointer to next node.
- The last node points to NULL.


**Structure Declaration:**

struct node
{
    int data;
    struct node *next;
};


**Head Declaration:
**
struct node *head = NULL;


**Creating a New Node:
**
struct node *newnode;
newnode = (struct node*)malloc(sizeof(struct node));


**Assigning Values:**

newnode->data = 10;
newnode->next = NULL;


**Connecting First Node:**

head = newnode;


**Last Node:
**
last->next = NULL;


2. Doubly Linked List 

Definition:

- Each node contains three feild: previous pointer (prev), data and next pointer (next).
- The first node's prev points to NULL.
- The last node's next points to NULL.


Structure Declaration:

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};


Head Declaration:

struct node *head = NULL;


Creating a New Node:

struct node *newnode;
newnode = (struct node*)malloc(sizeof(struct node));


Assigning Values:

newnode->prev = NULL;
newnode->data = 10;
newnode->next = NULL;


Connecting First Node:

head = newnode;


3. Circular Singly Linked List (CSLL)

Definition:

- Each node contains two feild: data and one pointer (next).
- The last node points back to the first node (head).


Structure Declaration:

struct node
{
    int data;
    struct node *next;
};


Head Declaration:

struct node *head = NULL;


Creating a New Node:

struct node *newnode;
newnode = (struct node*)malloc(sizeof(struct node));


Assigning Values:

newnode->data = 10;
newnode->next = NULL;


Connecting First Node:

head = newnode;


Connecting Last Node:

last->next = head;


4. Circular Doubly Linked List (CDLL)

Definition:

- Each node contains three parts: previous pointer (prev), data and next pointer (next).
- The last node points to the first node.
- The first node points back to the last node.

Structure Declaration:

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

Head Declaration:

struct node *head = NULL;


Creating a New Node:

struct node *newnode;
newnode = (struct node*)malloc(sizeof(struct node));


Assigning Values:

newnode->prev = NULL;
newnode->data = 10;
newnode->next = NULL;


Connecting First Node:

head = newnode;


Connecting Last Node:

last->next = head;
head->prev = last;

