#include <stdio.h>

int main() {
    int arr[5] = {1, 3, 5, 7, 9};
    int i;
    int found_even = 0;  // cờ kiểm tra có số chẵn không

    printf("Cac phan tu chan trong mang la:\n");
    for(i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found_even = 1; // đánh dấu là có số chẵn
        }
    }

    if(!found_even) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}