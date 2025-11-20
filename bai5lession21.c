#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float totalValue = 0;

    for (int i = 0; i < 5; i++) {
        printf("Enter name of product %d: ", i+1);
        getchar();
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("Enter price of product %d: ", i+1);
        scanf("%f", &products[i].price);

        printf("Enter quantity of product %d: ", i+1);
        scanf("%d", &products[i].quantity);
    }

    for (int i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }

    printf("\nTotal value of all products: %.2f\n", totalValue);

    return 0;
}

