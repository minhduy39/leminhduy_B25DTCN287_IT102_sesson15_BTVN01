#include <stdio.h>

typedef struct {
    int gia_tri;
    int so_lan;
} KetQua;

KetQua tim_phan_tu_nhieu_nhat(int arr[], int n) {
    KetQua kq = {arr[0], 1};
    int i,j;
    for ( i = 0; i < n; i++) {
        int dem = 1;
        for ( j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) dem++;
        }
        if (dem > kq.so_lan) {
            kq.gia_tri = arr[i];
            kq.so_lan = dem;
        }
    }
    return kq;
}

int main() {
    int mang[] = {1, 2, 3, 2, 2, 3, 3, 3};
    int size = sizeof(mang) / sizeof(mang[0]);
    
    KetQua kq = tim_phan_tu_nhieu_nhat(mang, size);
    printf("Phan tu: %d, So lan: %d\n", kq.gia_tri, kq.so_lan);
    
    return 0;
}
