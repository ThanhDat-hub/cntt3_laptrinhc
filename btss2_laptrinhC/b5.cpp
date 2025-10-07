#include <stdio.h>
int main() {
    int so_nguyen_1 = 10; 
    int so_nguyen_2 = 7;
    float so_thuc = 5.5;  
    float tong_chinh_xac; 
    int tong_phan_nguyen; 
    tong_chinh_xac = so_nguyen_1 + so_nguyen_2 + so_thuc;
    tong_phan_nguyen = so_nguyen_1 + so_nguyen_2 + so_thuc; 
    printf("Tong chinh xac (float) la: %.2f\n", tong_chinh_xac);
    printf("Tong phan nguyen (int) la: %d\n", tong_phan_nguyen);
    return 0;
}
