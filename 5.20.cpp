#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct SinhVien sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0911222333"},
        {4, "Pham Thi D", 22, "0909090909"},
        {5, "Hoang Van E", 20, "0933111222"}
    };

    int soLuong = 5;

    int searchId;
    int found = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar();
    for (int i = 0; i < soLuong; i++) {
        if (sv[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", searchId);
    } else {
        printf("\n--- Sua thong tin sinh vien id = %d ---\n", searchId);

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar(); // clear buffer

        printf("\n>>> Da cap nhat thong tin thanh cong!\n");
    }

    printf("\n===== Danh sach sinh vien =====\n");
    for (int i = 0; i < soLuong; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n", sv[i].phoneNumber);
        printf("---------------------------\n");
    }

    return 0;
}

