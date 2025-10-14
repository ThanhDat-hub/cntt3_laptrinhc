#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int so_ngay_toi_da;   
    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);
    if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
        so_ngay_toi_da = 31;
    } 
    else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        so_ngay_toi_da = 30;
    } 
    else {
        if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
            so_ngay_toi_da = 29;
        } else {
            so_ngay_toi_da = 28;
        }
    }
    if (ngay <= so_ngay_toi_da) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }
    return 0; 
}
