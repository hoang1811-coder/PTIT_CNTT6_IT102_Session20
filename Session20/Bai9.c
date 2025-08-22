#include<stdio.h>
#include<string.h>

struct Dish {
    int id;
    char name[20];
    int price;
};

void printfMenu() {
    printf("-----MENU-----\n");
    printf("1.Hien thi danh sach mon an\n");
    printf("2.Them mon an\n");
    printf("3.Cap nhat mon an\n");
    printf("4.Xoa mon an\n");
    printf("5.Sap xep danh sach mon an\n");
    printf("6.Tim kiem mon an\n");
    printf("7.Thoat\n");
}

void displayMenu(struct Dish menu[], int size) {
    for (int i = 0; i < size; i++) {
        printf("ID: %d | %s : %d\n", menu[i].id, menu[i].name, menu[i].price);
    }
}

void addMenu(struct Dish menu[], int *size) {
    struct Dish newDish;
    printf("Hay nhap ID mon an: ");
    scanf("%d", &newDish.id);
    getchar();
    printf("Hay nhap ten cua mon an: ");
    fgets(newDish.name, 20, stdin);
    newDish.name[strcspn(newDish.name, "\n")] = '\0';
    printf("Hay nhap gia cua mon an: ");
    scanf("%d", &newDish.price);

    menu[*size] = newDish;
    (*size)++;
    printf("Them Thanh Cong\n");
}

void updateMenu(struct Dish menu[], int size) {
    int id, found = -1;
    printf("Nhap ID mon an can cap nhat: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < size; i++) {
        if (menu[i].id == id) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay mon an voi ID = %d\n", id);
    } else {
        printf("Nhap ten moi: ");
        fgets(menu[found].name, 20, stdin);
        menu[found].name[strcspn(menu[found].name, "\n")] = '\0';

        printf("Nhap gia moi: ");
        scanf("%d", &menu[found].price);

        printf("Cap nhat thanh cong!\n");
    }
}

int main() {
    int choice;
    struct Dish menu[] = {
        {1, "Long Se Dieu", 3000},
        {2, "Keo Kera", 1000}
    };
    int size = sizeof(menu) / sizeof(struct Dish);

    do {
        printfMenu();
        printf("Moi ban nhap su lua chon : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayMenu(menu, size);
                break;
            case 2:
                addMenu(menu, &size);
                break;
            case 3:
                updateMenu(menu, size);
                break;
            default:
                if (choice != 7)
                    printf("Lua chon khong hop le..\n");
                break;
        }
    } while (choice != 7);

    return 0;
}
