#include <stdio.h>

struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;

    strcpy(myCar.model, "Toyota Camry");
    myCar.year = 2020;
    myCar.price = 25000.50;

    printf("Model: %s\n", myCar.model);
    printf("Year: %d\n", myCar.year);
    printf("Price: %.2f\n", myCar.price);

    return 0;
}

