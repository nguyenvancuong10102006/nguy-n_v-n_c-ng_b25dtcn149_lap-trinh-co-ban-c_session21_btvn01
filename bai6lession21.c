#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};
void searchStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nStudent found:\n");
            printf("Name: %s\n", students[i].name);
            printf("Age: %d\n", students[i].age);
            printf("Grade: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nStudent not found.\n");
}

int main() {
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i+1);
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0'; 

        printf("Enter age of student %d: ", i+1);
        scanf("%d", &students[i].age);

        printf("Enter grade of student %d: ", i+1);
        scanf("%f", &students[i].grade);
    }

    char searchName[50];
    printf("\nEnter name to search: ");
    getchar(); 
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0'; 

    searchStudent(students, 5, searchName);

    return 0;
}

