#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; // Giả sử tối đa 100 phần tử

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu arr[%d] (so le): ", i);
            scanf("%d", &arr[i]);

            if(arr[i] % 2 == 0) {
                printf("=> Gia tri vua nhap la so chan. Vui long nhap lai!\n");
            }
        } while(arr[i] % 2 == 0);  // Lặp lại nếu nhập số chẵn
    }

    printf("\nMang vua nhap la (toan so le):\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
