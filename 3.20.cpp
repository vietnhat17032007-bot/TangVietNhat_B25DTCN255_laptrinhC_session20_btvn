#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student list[5];

    for (int i = 0; i < 5; i++) {
        printf("\n=== Nhap thong tin sinh vien %d ===\n", i + 1);

        printf("Nhap ten: ");
        fflush(stdin);
        fgets(list[i].name, sizeof(list[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &list[i].age);

        printf("Nhap so dien thoai: ");
        fflush(stdin);
        fgets(list[i].phoneNumber, sizeof(list[i].phoneNumber), stdin);
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ten: %s", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT: %s", list[i].phoneNumber);
    }

    return 0;
}

