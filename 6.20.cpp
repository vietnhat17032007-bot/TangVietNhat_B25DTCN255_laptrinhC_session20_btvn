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

    printf("\n=== Them sinh vien moi ===\n");
    
    int newIndex = currentLength; // v? trí thêm m?i

    list[newIndex].id = newIndex + 1;

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(list[newIndex].name, sizeof(list[newIndex].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &list[newIndex].age);

    fflush(stdin);
    printf("Nhap so dien thoai: ");
    fgets(list[newIndex].phoneNumber, sizeof(list[newIndex].phoneNumber), stdin);

    currentLength++;

    printf("\n===== DANH SACH SINH VIEN SAU KHI THEM =====\n");
    for (int i = 0; i < currentLength; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", list[i].id);
        printf("Ten: %s", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT: %s", list[i].phoneNumber);
    }

    return 0;
}

