#include <stdio.h>
int main() {
    int n;          
    int result = 0;
    int chu_so;
    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    chu_so = n % 10;
    result = result * 10 + chu_so;
    n = n / 10;
    chu_so = n % 10;
    result = result * 10 + chu_so;
    n = n / 10;
    chu_so = n % 10;
    result = result * 10 + chu_so;
    n = n / 10;
    chu_so = n % 10;
    result = result * 10 + chu_so;
    printf("So nguyen dao nguoc la: %d\n", result);
    return 0;
}
