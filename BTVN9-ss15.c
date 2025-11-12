#include <stdio.h>

int tim_phan_tu_it_nhat(int arr[], int n) {
    int min_count = n + 1;
    int result = arr[0];
    int i,j;
    for ( i = 0; i < n; i++) {
        int count = 0;
        for ( j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        
        if (count < min_count) {
            min_count = count;
            result = arr[i];
        }
    }
    
    return result;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int result = tim_phan_tu_it_nhat(arr, n);
    printf("Phan tu xuat hien it nhat: %d\n", result);
    
    return 0;
}
