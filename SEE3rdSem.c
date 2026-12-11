
// #include <stdio.h>
// #include <stdlib.h>

// int *stack;
// int top = -1;
// int capacity;

// void push(int value)
// {
//     if (top == capacity - 1)
//     {
//         capacity = capacity * 2;

//         int *temp = (int *)realloc(stack, capacity * sizeof(int));

//         if (temp == NULL)
//         {
//             printf("Memory allocation failed!\n");
//             free(stack);
//             exit(1);
//         }

//         stack = temp;

//         printf("Stack resized to capacity %d.\n", capacity);
//     }

//     top++;
//     stack[top] = value;

//     printf("%d pushed to stack.\n", value);
// }

// void pop()
// {
//     if (top == -1)
//     {
//         printf("Stack Underflow! Cannot pop.\n");
//     }
//     else
//     {
//         printf("Popped element: %d\n", stack[top]);
//         top--;
//     }
// }

// void peek()
// {
//     if (top == -1)
//     {
//         printf("Stack is empty.\n");
//     }
//     else
//     {
//         printf("Top element: %d\n", stack[top]);
//     }
// }

// void display()
// {
//     if (top == -1)
//     {
//         printf("Stack is empty.\n");
//     }
//     else
//     {
//         printf("Stack elements (top to bottom):\n");

//         for (int i = top; i >= 0; i--)
//         {
//             printf("%d\n", stack[i]);
//         }
//     }
// }

// int main()
// {
//     int choice, value;

//     printf("Enter initial stack capacity: ");
//     scanf("%d", &capacity);

//     if (capacity <= 0)
//     {
//         printf("Invalid capacity!\n");
//         return 1;
//     }

//     stack = (int *)malloc(capacity * sizeof(int));

//     if (stack == NULL)
//     {
//         printf("Memory allocation failed!\n");
//         return 1;
//     }

//     while (1)
//     {
//         printf("\n--- Stack Operations Menu ---\n");
//         printf("1. Push\n");
//         printf("2. Pop\n");
//         printf("3. Peek\n");
//         printf("4. Display\n");
//         printf("5. Exit\n");

//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         switch (choice)
//         {
//             case 1:
//                 printf("Enter value to push: ");
//                 scanf("%d", &value);
//                 push(value);
//                 break;

//             case 2:
//                 pop();
//                 break;

//             case 3:
//                 peek();
//                 break;

//             case 4:
//                 display();
//                 break;

//             case 5:
//                 free(stack);
//                 printf("Exiting program.\n");
//                 return 0;

//             default:
//                 printf("Invalid choice! Please try again.\n");
//         }
//     }

//     return 0;
// }









#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int capacity, n, x;
    char op[10];

    scanf("%d", &capacity);

    int *queue = (int *)malloc(capacity * sizeof(int));

    int front = 0, rear = -1, count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%s", op);

        if (strcmp(op, "ENQUEUE") == 0)
        {
            scanf("%d", &x);

            if (count == capacity)
                printf("Queue Overflow\n");
            else
            {
                rear = (rear + 1) % capacity;
                queue[rear] = x;
                count++;
            }
        }
        else if (strcmp(op, "DEQUEUE") == 0)
        {
            if (count == 0)
                printf("Queue Underflow\n");
            else
            {
                printf("%d\n", queue[front]);
                front = (front + 1) % capacity;
                count--;
            }
        }
        else if (strcmp(op, "PEEK") == 0)
        {
            if (count == 0)
                printf("Queue Underflow\n");
            else
                printf("%d\n", queue[front]);
        }
    }

    for (int i = 0; i < count; i++)
        printf("%d -> ", queue[(front + i) % capacity]);

    printf("REAR\n");

    free(queue);

    return 0;
}
