#include <stdio.h>

struct Address {
    char street[100];
    char city[50];
    int zip;
};

struct Person {
    char name[50];
    int age;
    struct Address address;
};

int main() {
    struct Person person1;

    printf("Enter name: ");
    fgets(person1.name, sizeof(person1.name), stdin);

    printf("Enter age: ");
    scanf("%d", &person1.age);
    getchar(); 

    printf("Enter street: ");
    fgets(person1.address.street, sizeof(person1.address.street), stdin);

    printf("Enter city: ");
    fgets(person1.address.city, sizeof(person1.address.city), stdin);

    printf("Enter zip code: ");
    scanf("%d", &person1.address.zip);

    printf("\nPerson Information:\n");
    printf("Name: %s", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Street: %s", person1.address.street);
    printf("City: %s", person1.address.city);
    printf("Zip: %d\n", person1.address.zip);

    return 0;
}

