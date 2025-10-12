#include <stdio.h>
int main() {
    int n;
    int tong = 0;
    int chu_so;
    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    chu_so = n % 10;
    tong = tong + chu_so;
    n = n / 10;
    chu_so = n % 10;
    tong = tong + chu_so;
    n = n / 10;
    chu_so = n % 10;
    tong = tong + chu_so;
    n = n / 10;
    chu_so = n % 10;
    tong = tong + chu_so;
    printf("Tong cac chu so cua so da nhap la: %d\n", tong);
    return 0;
}
