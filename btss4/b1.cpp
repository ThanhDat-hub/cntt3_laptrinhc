#include <stdio.h>
int main() {
    int so_nguyen;
    printf("Nhap mot so nguyen: "); 
	scanf("%d", &so_nguyen); 
    if (so_nguyen > 0) {
        printf("So vua nhap la so duong\n");
    } else if (so_nguyen < 0) {
        printf("So vua nhap la so am\n");
    } else {
        printf("So vua nhap la so 0\n");
    }
    return 0;
}
