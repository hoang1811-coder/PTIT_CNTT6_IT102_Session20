#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student s;
    strcpy(s.name, "Nguyen Van A");
    s.age = 20;
    strcpy(s.phoneNumber, "0123456789");

    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Phone: %s\n", s.phoneNumber);

    return 0;
}
