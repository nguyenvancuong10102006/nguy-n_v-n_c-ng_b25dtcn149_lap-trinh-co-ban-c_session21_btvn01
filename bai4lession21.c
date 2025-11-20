#include <stdio.h>

struct Book {
    char title[100];
    char author[50];
    float price;
};

int main() {
    struct Book books[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter title of book %d: ", i+1);
        getchar();
        fgets(books[i].title, sizeof(books[i].title), stdin);

        printf("Enter author of book %d: ", i+1);
        fgets(books[i].author, sizeof(books[i].author), stdin);

        printf("Enter price of book %d: ", i+1);
        scanf("%f", &books[i].price);
    }

    printf("\nBook Information:\n");
    for (int i = 0; i < 3; i++) {
        printf("Book %d:\n", i+1);
        printf("Title: %s", books[i].title);
        printf("Author: %s", books[i].author);
        printf("Price: %.2f\n", books[i].price);
    }

    return 0;
}

