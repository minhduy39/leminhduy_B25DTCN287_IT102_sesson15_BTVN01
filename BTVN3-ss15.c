#include <stdio.h>

int dao_nguoc_so(int n) {
    int so_dao_nguoc = 0;
    while (n != 0) {
        so_dao_nguoc = so_dao_nguoc * 10 + n % 10;
        n /= 10;
    }
    return so_dao_nguoc;
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    printf("So dao nguoc: %d", dao_nguoc_so(n));
    return 0;
}
