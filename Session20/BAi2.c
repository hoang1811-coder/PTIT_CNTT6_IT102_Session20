#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student s;

    printf("Nhap ten: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &s.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(s.phoneNumber, sizeof(s.phoneNumber), stdin);
    s.phoneNumber[strcspn(s.phoneNumber, "\n")] = '\0';

    printf("\nThong tin sinh vien:\n");
    printf("Ten: %s\n", s.name);
    printf("Tuoi: %d\n", s.age);
    printf("So dien thoai: %s\n", s.phoneNumber);

    return 0;
}
