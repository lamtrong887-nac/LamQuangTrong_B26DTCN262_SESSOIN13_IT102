#include <stdio.h>
#include <stdbool.h>
//bool la so nguyen to GPT sua loi
bool laSoNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int i, choice, size = 0, arr[100];
    int MAX, MIN, sum, value, pos;

    do {
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tim gia tri nho nhat va lon nhat\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu tang dan\n");
        printf("8. Tim kiem mot phan tu trong mang\n");
        printf("9. In ra cac so nguyen to trong mang\n");
        printf("10. Sap xep mang theo thu tu giam dan\n");
        printf("11. Thoat chuong trinh\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &size);
                for (i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            case 2:
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < size; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 3:
                if (size == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                MAX = MIN = arr[0];
                for (i = 1; i < size; i++) {
                    if (arr[i] > MAX) MAX = arr[i];
                    if (arr[i] < MIN) MIN = arr[i];
                }
                printf("Gia tri lon nhat la: %d\n", MAX);
                printf("Gia tri nho nhat la: %d\n", MIN);
                break;
            case 4:
                sum = 0;
                for (i = 0; i < size; i++) {
                    sum += arr[i];
                }
                printf("Tong cac phan tu trong mang la: %d\n", sum);
                break;
            case 5:
                printf("Nhap phan tu muon them vao cuoi mang: ");
                scanf("%d", &value);
                arr[size] = value;
                size++;
                printf("Da them %d vao cuoi mang.\n", value);
                break;
//6,7,8,9,10 tham khao them o tren GPT
            case 6:
                printf("Nhap vi tri can xoa (0 -> %d): ", size - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (i = pos; i < size - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    size--;
                    printf("Da xoa phan tu tai vi tri %d\n", pos);
                }
                break;
            case 7:
                for (i = 0; i < size - 1; i++) {
                    for (int j = i + 1; j < size; j++) {
                        if (arr[i] > arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep tang dan: ");
                for (i = 0; i < size; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            case 8:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                int found = 0;
                for (i = 0; i < size; i++) {
                    if (arr[i] == value) {
                        printf("Tim thay %d tai vi tri %d\n", value, i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay %d trong mang.\n", value);
                break;
            case 9:
                printf("Cac so nguyen to trong mang: ");
                for (i = 0; i < size; i++) {
                    if (laSoNguyenTo(arr[i])) printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 10:
                for (i = 0; i < size - 1; i++) {
                    for (int j = i + 1; j < size; j++) {
                        if (arr[i] < arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep giam dan: ");
                for (i = 0; i < size; i++) printf("%d ", arr[i]);
                printf("\n");
                break;
            case 11:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    } while (choice != 11);

    return 0;
}

