#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* Function Prototypes */
Node *insertAtBeginning(Node *head, int data);
Node *insertAtEnd(Node *head, int data);
Node *insertAtPosition(Node *head, int data, int pos);
Node *deleteAtBeginning(Node *head);
Node *deleteAtEnd(Node *head);
Node *deleteAtPosition(Node *head, int pos);
void display(Node *head);
void search(Node *head, int key);

int main()
{
    Node *head = NULL;
    int data, pos, key;

    printf("Enter data: ");
    scanf("%d", &data);
    head = insertAtBeginning(head, data);

    printf("Enter data: ");
    scanf("%d", &data);
    head = insertAtEnd(head, data);

    printf("Enter data and position: ");
    scanf("%d%d", &data, &pos);
    head = insertAtPosition(head, data, pos);

    display(head);

    head = deleteAtBeginning(head);
    head = deleteAtEnd(head);

    printf("Enter position: ");
    scanf("%d", &pos);
    head = deleteAtPosition(head, pos);

    display(head);

    printf("Enter search value: ");
    scanf("%d", &key);
    search(head, key);

    return 0;
}

Node *insertAtBeginning(Node *head, int data)
{
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
        return head;

    newNode->data = data;
    newNode->next = head;

    return newNode;
}

Node *insertAtEnd(Node *head, int data)
{
    Node *newNode = malloc(sizeof(Node));
    Node *temp = head;

    if (newNode == NULL)
        return head;

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
        return newNode;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;

    return head;
}

Node *insertAtPosition(Node *head, int data, int pos)
{
    if (pos <= 1)
        return insertAtBeginning(head, data);

    Node *temp = head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
        return head;

    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
        return head;

    newNode->data = data;
    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

Node *deleteAtBeginning(Node *head)
{
    if (head == NULL)
        return NULL;

    Node *temp = head;
    head = head->next;
    free(temp);

    return head;
}

Node *deleteAtEnd(Node *head)
{
    if (head == NULL)
        return NULL;

    if (head->next == NULL)
    {
        free(head);
        return NULL;
    }

    Node *temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;

    return head;
}

Node *deleteAtPosition(Node *head, int pos)
{
    if (head == NULL)
        return NULL;

    if (pos <= 1)
        return deleteAtBeginning(head);

    Node *temp = head;

    for (int i = 1; i < pos - 1 && temp->next != NULL; i++)
        temp = temp->next;

    if (temp->next == NULL)
        return head;

    Node *del = temp->next;
    temp->next = del->next;
    free(del);

    return head;
}

void display(Node *head)
{
    while (head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }

    printf("\n");
}

void search(Node *head, int key)
{
    int pos = 1;

    while (head != NULL)
    {
        if (head->data == key)
        {
            printf("Found at position: %d\n", pos);
            return;
        }

        head = head->next;
        pos++;
    }

    printf("Not found\n");
}