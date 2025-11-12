#include <stdio.h>

int tinh_hieu(int a, int b) {
    return a - b;
}
int tinh_tich(int a, int b) {
    return a * b;
}
int main() {
    int x = 10, y = 4;
    
    int hieu = tinh_hieu(x, y);
    printf("Hieu cua %d và %d la: %d\n", x, y, hieu);
    
    int tich = tinh_tich(x, y);
    printf("Tich cua %d và %d la: %d\n", x, y, tich);
    
    return 0;
}
