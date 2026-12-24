// #include <stdio.h>
// #include <stdlib.h>

// typedef struct {
//     char name[20];
//     int year;
// } Publisher;

// typedef struct {
//     int id;
//     char title[30];
//     float price;
//     Publisher pub;
// } Book;

// void printBook(Book *b) {
//     printf("ID: %d\n", b->id);
//     printf("Title: %s\n", b->title);
//     printf("Price: %.2f\n", b->price);
//     printf("Publisher: %s (%d)\n", b->pub.name, b->pub.year);
// }

// void printAllBooks(Book *books, int n) {
//     for (int i = 0; i < n; i++) {
//         printf("\nBook %d\n", i + 1);
//         printBook(&books[i]);
//     }
// }

// Book* findMaxBook(Book *books, int n) {
//     Book *max = &books[0];
//     for (int i = 1; i < n; i++)
//         if (books[i].price > max->price)
//             max = &books[i];
//     return max;
// }

// Book* findMinBook(Book *books, int n) {
//     Book *min = &books[0];
//     for (int i = 1; i < n; i++)
//         if (books[i].price < min->price)
//             min = &books[i];
//     return min;
// }

// int main() {
//     int n;

//     printf("Enter number of books: ");
//     scanf("%d", &n);

//     Book *books = (Book*)malloc(n * sizeof(Book));

//     for (int i = 0; i < n; i++) {
//         printf("\nEnter details of book %d\n", i + 1);
//         printf("ID: ");
//         scanf("%d", &books[i].id);
//         printf("Title: ");
//         scanf(" %29[^\n]", books[i].title);
//         printf("Price: ");
//         scanf("%f", &books[i].price);
//         printf("Publisher name: ");
//         scanf(" %19[^\n]", books[i].pub.name);
//         printf("Publisher year: ");
//         scanf("%d", &books[i].pub.year);
//     }

//     printf("\n===== All Books =====");
//     printAllBooks(books, n);

//     Book *max = findMaxBook(books, n);
//     printf("\n===== Costliest Book =====\n");
//     printBook(max);

//     Book *min = findMinBook(books, n);
//     printf("\n===== Cheapest Book =====\n");
//     printBook(min);

//     free(books);
//     return 0;
// }















// #include <stdio.h>
// #include <stdlib.h>

// typedef struct Node {
//     int vertex;
//     struct Node *next;
// } Node;

// int matrix[50][50];
// Node *adj[50];

// void addEdge(int u, int v) {
//     /* adjacency matrix (undirected: set both) */
//     matrix[u][v] = 1;
//     matrix[v][u] = 1;

//     /* adjacency list: insert at beginning of each list */
//     Node *newNode = (Node*)malloc(sizeof(Node));
//     newNode->vertex = v;
//     newNode->next = adj[u];
//     adj[u] = newNode;

//     newNode = (Node*)malloc(sizeof(Node));
//     newNode->vertex = u;
//     newNode->next = adj[v];
//     adj[v] = newNode;
// }

// int main() {
//     int V, E, u, v;

//     scanf("%d %d", &V, &E);

//     for (int i = 0; i < V; i++)
//         adj[i] = NULL;

//     for (int i = 0; i < E; i++) {
//         scanf("%d %d", &u, &v);
//         addEdge(u, v);
//     }

//     printf("Adjacency Matrix:\n");
//     for (int i = 0; i < V; i++) {
//         for (int j = 0; j < V; j++)
//             printf("%d ", matrix[i][j]);
//         printf("\n");
//     }

//     printf("Adjacency List:\n");
//     for (int i = 0; i < V; i++) {
//         printf("%d:", i);
//         Node *temp = adj[i];
//         while (temp != NULL) {
//             printf(" %d", temp->vertex);
//             temp = temp->next;
//         }
//         printf("\n");
//     }

//     return 0;
// }




















// #include <stdio.h>
// #include <stdlib.h>

// typedef struct Node {
//     int data;
//     struct Node *left;
//     struct Node *right;
// } Node;

// Node* createNode(int value) {
//     Node *newNode = (Node*)malloc(sizeof(Node));
//     newNode->data = value;
//     newNode->left = NULL;
//     newNode->right = NULL;
//     return newNode;
// }

// Node* insert(Node *root, int value) {
//     if (root == NULL)
//         return createNode(value);
//     if (value < root->data)
//         root->left = insert(root->left, value);
//     else
//         root->right = insert(root->right, value);
//     return root;
// }

// void inorder(Node *root) {
//     if (root == NULL)
//         return;
//     inorder(root->left);
//     printf("%d ", root->data);
//     inorder(root->right);
// }

// void preorder(Node *root) {
//     if (root == NULL)
//         return;
//     printf("%d ", root->data);
//     preorder(root->left);
//     preorder(root->right);
// }

// void postorder(Node *root) {
//     if (root == NULL)
//         return;
//     postorder(root->left);
//     postorder(root->right);
//     printf("%d ", root->data);
// }

// int main() {
//     Node *root = NULL;
//     int n, x;

//     scanf("%d", &n);
//     while (n--) {
//         scanf("%d", &x);
//         root = insert(root, x);
//     }

//     inorder(root);
//     printf("\n");
//     preorder(root);
//     printf("\n");
//     postorder(root);
//     printf("\n");

//     return 0;
// }
















// #include<stdio.h>
// #include<string.h>
// #include<stdlib.h>

// typedef struct Node {
//     int data;
//     struct Node *next;
// } Node;

// Node *front = NULL;
// Node *rear = NULL;

// void enqueue(int value) {
//     Node *newNode = (Node*)malloc(sizeof(Node));
//     newNode->data = value;
//     newNode->next = NULL;

//     if (rear == NULL) {
//         front = rear = newNode;
//         return;
//     }
//     rear->next = newNode;
//     rear = newNode;
// }

// void dequeue() {
//     if (front == NULL) {
//         printf("Queue Underflow\n");
//         return;
//     }
//     Node *temp = front;
//     printf("%d\n", temp->data);
//     front = front->next;
//     if (front == NULL)
//         rear = NULL;
//     free(temp);
// }

// void peek() {
//     if (front == NULL) {
//         printf("Queue Underflow\n");
//         return;
//     }
//     printf("%d\n", front->data);
// }

// int main() {
//     int n, x;
//     char op[10];

//     scanf("%d", &n);

//     while (n--) {
//         scanf("%s", op);

//         if (strcmp(op, "ENQUEUE") == 0) {
//             scanf("%d", &x);
//             enqueue(x);
//         }
//         else if (strcmp(op, "DEQUEUE") == 0)
//             dequeue();
//         else if (strcmp(op, "PEEK") == 0)
//             peek();
//     }
//     return 0;
// }











#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *queue;
int front = 0, count = 0, capacity;

void enqueue(int value) {
    if (count == capacity) {
        printf("Queue Overflow\n");
        return;
    }
    queue[(front + count) % capacity] = value;
    count++;
}

void dequeue() {
    if (count == 0) {
        printf("Queue Underflow\n");
        return;
    }
    printf("%d\n", queue[front]);
    front = (front + 1) % capacity;
    count--;
}

void peek() {
    if (count == 0) {
        printf("Queue Underflow\n");
        return;
    }
    printf("%d\n", queue[front]);
}

void display() {
    for (int i = 0; i < count; i++)
        printf("%d -> ", queue[(front + i) % capacity]);
    printf("REAR\n");
}

int main() {
    int n, x;
    char op[10];

    scanf("%d", &capacity);
    queue = (int*)malloc(capacity * sizeof(int));

    scanf("%d", &n);
    while (n--) {
        scanf("%s", op);

        if (strcmp(op, "ENQUEUE") == 0) {
            scanf("%d", &x);
            enqueue(x);
        }
        else if (strcmp(op, "DEQUEUE") == 0)
            dequeue();
        else if (strcmp(op, "PEEK") == 0)
            peek();
    }

    display();
    free(queue);
    return 0;
}