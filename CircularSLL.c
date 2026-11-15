#include <stdio.h>
#include <stdlib.h>

// Define the Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// 1. Insert at the end of the list
void insertAtLast(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head; // Points to itself
        return;
    }
    struct Node* temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = *head;
}

// 2. Insert at the beginning of the list
void insertAtFirst(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = *head;
    *head = newNode; // Update head pointer
}

// 3. Insert at a specific 0-indexed position
void insertAtPosition(struct Node** head, int data, int pos) {
    if (pos == 0) {
        insertAtFirst(head, data);
        return;
    }
    struct Node* newNode = createNode(data);
    struct Node* temp = *head;
    int currentPos = 0;

    while (currentPos < pos - 1 && temp->next != *head) {
        temp = temp->next;
        currentPos++;
    }

    if (currentPos < pos - 1) {
        printf("Position out of bounds.\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// 4. Delete a node by its key/value
void deleteNode(struct Node** head, int key) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *curr = *head, *prev = NULL;

    // Case 1: Single node list
    if (curr->data == key && curr->next == *head) {
        free(curr);
        *head = NULL;
        return;
    }

    // Case 2: Deleting the head node
    if (curr->data == key) {
        struct Node* last = *head;
        while (last->next != *head) {
            last = last->next;
        }
        *head = (*head)->next;
        last->next = *head;
        free(curr);
        return;
    }

    // Case 3: Deleting middle or last node
    while (curr->next != *head && curr->data != key) {
        prev = curr;
        curr = curr->next;
    }

    if (curr->data == key) {
        prev->next = curr->next;
        free(curr);
    } else {
        printf("Value %d not found.\n", key);
    }
}

// 5. Search for a value and return its 0-indexed position (-1 if not found)
int search(struct Node* head, int key) {
    if (head == NULL) return -1;
    struct Node* temp = head;
    int index = 0;
    do {
        if (temp->data == key) return index;
        temp = temp->next;
        index++;
    } while (temp != head);
    return -1;
}

// 6. Display the circular linked list safely
void display(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to head: %d)\n", head->data);
}


void freeList(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    struct Node* nextNode;
    

    struct Node* last = *head;
    while (last->next != *head) {
        last = last->next;
    }
    last->next = NULL;

    while (temp != NULL) {
        nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }
    *head = NULL;
}

int main() {
    struct Node* head = NULL;
    int n, i, val, pos, key;


    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid input for N.\n");
        return 1;
    }

   
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        insertAtLast(&head, val);
    }

    printf("\n--- Initial Circular Linked List ---\n");
    display(head);


    insertAtFirst(&head, 99);
    printf("\nAfter inserting 99 at first:\n");
    display(head);

 
    printf("\nEnter value to search: ");
    scanf("%d", &key);
    int idx = search(head, key);
    printf("Found at index: %d\n", idx);

 
    printf("\nEnter value to delete: ");
    scanf("%d", &key);
    deleteNode(&head, key);
    display(head);

    // Clean up memory
    freeList(&head);

    return 0;
}