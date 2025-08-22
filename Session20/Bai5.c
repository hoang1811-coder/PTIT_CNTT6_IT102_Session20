#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0912345678"},
        {4, "Pham Thi D", 19, "0934567890"},
        {5, "Hoang Van E", 23, "0901234567"}
    };
    int n = 5;
    int searchId, found = -1;

    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar();

    for (int i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien co ID = %d\n", searchId);
    } else {
        printf("Nhap ten moi: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &students[found].age);
    }

    printf("\nDanh sach sinh vien sau khi chinh sua:\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}
