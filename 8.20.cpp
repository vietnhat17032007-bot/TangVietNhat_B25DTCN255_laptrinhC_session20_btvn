#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student list[50];
    int currentLength = 5;
    for (int i = 0; i < currentLength; i++) {
        list[i].id = i + 1;
        sprintf(list[i].name, "Sinh vien %d", i + 1);
        list[i].age = 18 + i;
        sprintf(list[i].phoneNumber, "09000000%d", i + 1);
    }
    int pos;
    printf("Nhap vi tri muon chen (0 -> %d): ", currentLength);
    scanf("%d", &pos);

    if (pos < 0 || pos > currentLength) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    for (int i = currentLength; i > pos; i--) {
        list[i] = list[i - 1];
    }

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(list[pos].name, sizeof(list[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &list[pos].age);

    fflush(stdin);
    printf("Nhap so dien thoai: ");
    fgets(list[pos].phoneNumber, sizeof(list[pos].phoneNumber), stdin);

    currentLength++;

    for (int i = 0; i < currentLength; i++) {
        list[i].id = i + 1;
    }

    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < currentLength; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", list[i].id);
        printf("Ten: %s", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT: %s", list[i].phoneNumber);
    }

    return 0;
}

