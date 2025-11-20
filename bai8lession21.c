#include <stdio.h>
#include <string.h>

struct Product {
    char id[20];
    char name[50];
    float importPrice;
    float salePrice;
    int quantity;
};

struct Product products[100];
int productCount = 0;
float revenue = 0;

void displayProducts();
void addProduct();
void updateProduct();
void sortProducts();
void searchProduct();
void sellProduct();

int main() {
    int choice;
    do {
        printf("\nMENU\n");
        printf("1. Input products\n");
        printf("2. Display products\n");
        printf("3. Import product\n");
        printf("4. Update product\n");
        printf("5. Sort products by price\n");
        printf("6. Search product by name\n");
        printf("7. Sell product\n");
        printf("8. Show revenue\n");
        printf("9. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar(); 

        switch(choice) {
            case 1: addProduct(); break;
            case 2: displayProducts(); break;
            case 3: addProduct(); break;
            case 4: updateProduct(); break;
            case 5: sortProducts(); break;
            case 6: searchProduct(); break;
            case 7: sellProduct(); break;
            case 8: printf("Current revenue: %.2f\n", revenue); break;
        }
    } while(choice != 9);

    return 0;
}

