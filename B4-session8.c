#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; // Giới hạn tối đa 100 phần tử

    // Nhập số phần tử của mảng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhập từng phần tử của mảng
    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // In lại mảng vừa nhập
    printf("\nMang vua nhap la:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}