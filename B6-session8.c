#include <stdio.h>

int main() {
    int arr[5] = {1, 4, 7, 8, 9}; // Khai báo và gán giá trị cho mảng
    int i;

    printf("Mang ban dau:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    // Thay đổi các phần tử trong mảng
    for(i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0)  // số chẵn
            arr[i] += 3;
        else                  // số lẻ
            arr[i] += 2;
    }

    // In mảng sau khi thay đổi
    printf("\n\nMang sau khi thay doi:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
