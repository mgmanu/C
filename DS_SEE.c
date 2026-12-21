#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[20];
    int year;
} Publisher;

typedef struct {
    int id;
    char title[30];
    float price;
    Publisher pub;
} Book;

void printBook(Book *b) {
    printf("ID: %d\n", b->id);
    printf("Title: %s\n", b->title);
    printf("Price: %.2f\n", b->price);
    printf("Publisher: %s (%d)\n", b->pub.name, b->pub.year);
}

void printAllBooks(Book *books, int n) {
    for (int i = 0; i < n; i++) {
        printf("\nBook %d\n", i + 1);
        printBook(&books[i]);
    }
}

Book* findMaxBook(Book *books, int n) {
    Book *max = &books[0];
    for (int i = 1; i < n; i++)
        if (books[i].price > max->price)
            max = &books[i];
    return max;
}

Book* findMinBook(Book *books, int n) {
    Book *min = &books[0];
    for (int i = 1; i < n; i++)
        if (books[i].price < min->price)
            min = &books[i];
    return min;
}

int main() {
    int n;

    printf("Enter number of books: ");
    scanf("%d", &n);

    Book *books = (Book*)malloc(n * sizeof(Book));

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of book %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &books[i].id);
        printf("Title: ");
        scanf(" %29[^\n]", books[i].title);
        printf("Price: ");
        scanf("%f", &books[i].price);
        printf("Publisher name: ");
        scanf(" %19[^\n]", books[i].pub.name);
        printf("Publisher year: ");
        scanf("%d", &books[i].pub.year);
    }

    printf("\n===== All Books =====");
    printAllBooks(books, n);

    Book *max = findMaxBook(books, n);
    printf("\n===== Costliest Book =====\n");
    printBook(max);

    Book *min = findMinBook(books, n);
    printf("\n===== Cheapest Book =====\n");
    printBook(min);

    free(books);
    return 0;
}