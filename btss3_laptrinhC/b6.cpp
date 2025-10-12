#include <stdio.h>
int main() {
    float canh_day;
    float chieu_cao;
    float dien_tich;
    printf("Nhap vao do dai canh day cua tam giac: ");
    scanf("%f", &canh_day);
    printf("Nhap vao chieu cao cua tam giac: ");
    scanf("%f", &chieu_cao);
    dien_tich = (canh_day * chieu_cao) / 2.0;
    printf("Dien tich tam giac la: %.2f\n", dien_tich);  
    return 0;
}
