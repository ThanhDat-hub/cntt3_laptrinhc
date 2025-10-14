#include <stdio.h>
int main() {
    int so_nguyen;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so_nguyen);
     if (so_nguyen % 2 == 0) {
        printf("So vua nhap la so chan\n");
    } else {
        printf("So vua nhap la so le\n");
    }
    return 0;
}
