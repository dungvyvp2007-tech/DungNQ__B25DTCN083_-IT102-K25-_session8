#include <stdio.h>

int main() {
    int arr[5] = {3, 8, 1, 10, 6}; // Khai báo và gán giá trị cho mảng
    int i;
    int max = arr[0];
    int min = arr[0];

    // Duyệt mảng để tìm max và min
    for(i = 1; i < 5; i++) {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }

    // In kết quả
    printf("Phan tu lon nhat trong mang la: %d\n", max);
    printf("Phan tu nho nhat trong mang la: %d\n", min);

    return 0;
}
