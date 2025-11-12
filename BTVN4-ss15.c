#include <stdio.h>

int tong_mang(int arr[], int n) {
    int tong = 0;
    int i;
    for ( i = 0; i < n; i++) {
        tong += arr[i];
    }
    
    return tong;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5}; 
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("Tong cac phan tu trong mang: %d\n", tong_mang(arr, size));
       
    return 0;
}
