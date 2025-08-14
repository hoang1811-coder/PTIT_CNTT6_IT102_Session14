#include <stdio.h>
#define MAXSIZE 100

int data[MAXSIZE], length;

void nhapMang() {
    printf("Nhap so luong phan tu: ");
    scanf("%d", &length);
    for (int i = 0; i < length; i++) {
        printf("Phan tu [%d]: ", i);
        scanf("%d", &data[i]);
    }
}

void xuatMang() {
    printf("Mang hien tai: ");
    for (int i = 0; i < length; i++) {
        printf("%d\t", data[i]);
    }
    printf("\n");
}

void chenPhanTu() {
    int vt, giatri;
    printf("Nhap gia tri can chen: ");
    scanf("%d", &giatri);
    printf("Nhap vi tri chen (0 -> %d): ", length);
    scanf("%d", &vt);

    if (vt < 0 || vt > length) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = length; i > vt; i--) {
        data[i] = data[i - 1];
    }
    data[vt] = giatri;
    length++;
    printf("Da chen thanh cong!\n");
}

void suaPhanTu() {
    int vt, giatri;
    printf("Nhap vi tri muon sua (0 -> %d): ", length - 1);
    scanf("%d", &vt);
    if (vt < 0 || vt >= length) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &giatri);
    data[vt] = giatri;
    printf("Da sua thanh cong!\n");
}

void xoaPhanTu() {
    int vt;
    printf("Nhap vi tri muon xoa (0 -> %d): ", length - 1);
    scanf("%d", &vt);
    if (vt < 0 || vt >= length) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vt; i < length - 1; i++) {
        data[i] = data[i + 1];
    }
    length--;
    printf("Da xoa thanh cong!\n");
}

void sapXepGiam() {
    for (int i = 0; i < length - 1; i++) {
        for (int j = 0; j < length - i - 1; j++) {
            if (data[j] < data[j + 1]) {
                int tmp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = tmp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}

void sapXepTang() {
    for (int i = 0; i < length - 1; i++) {
        int min = i;
        for (int j = i + 1; j < length; j++) {
            if (data[j] < data[min]) {
                min = j;
            }
        }
        int tmp = data[min];
        data[min] = data[i];
        data[i] = tmp;
    }
    printf("Da sap xep tang dan!\n");
}

void timKiemTuyenTinh() {
    int gt, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &gt);
    for (int i = 0; i < length; i++) {
        if (data[i] == gt) {
            printf("Tim thay tai vi tri [%d]\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay!\n");
    }
}

void timKiemNhiPhan() {
    sapXepTang();
    int gt;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &gt);
    int left = 0, right = length - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (data[mid] == gt) {
            printf("Tim thay tai vi tri [%d]\n", mid);
            return;
        } else if (data[mid] < gt) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Khong tim thay!\n");
}

int main() {
    int chon;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. Xuat mang\n");
        printf("3. Chen phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhapMang(); break;
            case 2: xuatMang(); break;
            case 3: chenPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: {
                char opt;
                printf("a. Giam dan\n");
                printf("b. Tang dan\n");
                printf("Chon: ");
                getchar();
                scanf("%c", &opt);
                if (opt == 'a') sapXepGiam();
                else if (opt == 'b') sapXepTang();
                else printf("Khong hop le!\n");
                break;
            }
            case 7: {
                char opt;
                printf("a. Tuyen tinh\n");
                printf("b. Nhi phan\n");
                printf("Chon: ");
                getchar();
                scanf("%c", &opt);
                if (opt == 'a') timKiemTuyenTinh();
                else if (opt == 'b') timKiemNhiPhan();
                else printf("Khong hop le!\n");
                break;
            }
            case 8: printf("Thoat chuong trinh!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (chon != 8);

    return 0;
}
