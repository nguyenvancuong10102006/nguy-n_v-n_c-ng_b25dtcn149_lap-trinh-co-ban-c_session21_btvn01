#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
};

void displayBooks(struct Book books[], int n) {
    printf("\n--- Book List ---\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %s\nTitle: %s\nAuthor: %s\nPrice: %.2f\nCategory: %s\n\n",
               books[i].id, books[i].title, books[i].author, books[i].price, books[i].category);
    }
}

int main() {
    struct Book books[100];
    int n = 0, choice;

    do {
        printf("\nMENU\n");
        printf("1. Input books\n");
        printf("2. Display books\n");
        printf("3. Add book at position\n");
        printf("4. Delete book by ID\n");
        printf("5. Update book by ID\n");
        printf("6. Sort books by price\n");
        printf("7. Search book by title\n");
        printf("8. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar(); 

        switch(choice) {
            case 1:
                printf("Enter number of books: ");
                scanf("%d", &n);
                getchar();
                for (int i = 0; i < n; i++) {
                    printf("Enter ID: "); fgets(books[i].id, sizeof(books[i].id), stdin);
                    books[i].id[strcspn(books[i].id, "\n")] = '\0';
                    printf("Enter Title: "); fgets(books[i].title, sizeof(books[i].title), stdin);
                    books[i].title[strcspn(books[i].title, "\n")] = '\0';
                    printf("Enter Author: "); fgets(books[i].author, sizeof(books[i].author), stdin);
                    books[i].author[strcspn(books[i].author, "\n")] = '\0';
                    printf("Enter Price: "); scanf("%f", &books[i].price); getchar();
                    printf("Enter Category: "); fgets(books[i].category, sizeof(books[i].category), stdin);
                    books[i].category[strcspn(books[i].category, "\n")] = '\0';
                }
                break;
            case 2:
                displayBooks(books, n);
                break;
        }
    } while(choice != 8);

    return 0;
}

