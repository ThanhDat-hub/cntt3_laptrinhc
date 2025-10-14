#include <stdio.h>
int main() {
    int chi_so_cu, chi_so_moi;
    int so_dien_tieu_thu;
    long long tong_tien = 0; 
    printf("Nhap chi so dien cu (kWh): ");
    scanf("%d", &chi_so_cu);
    printf("Nhap chi so dien moi (kWh): ");
    scanf("%d", &chi_so_moi);
    if (chi_so_moi < chi_so_cu) {
        printf("Loi: Chi so moi phai lon hon hoac bang chi so cu.\n");
        return 1;
    }
    so_dien_tieu_thu = chi_so_moi - chi_so_cu;
    printf("\nTong so dien tieu thu trong thang: %d kWh\n", so_dien_tieu_thu);
    int dien_con_lai = so_dien_tieu_thu;
    int dien_su_dung;    
    if (dien_con_lai > 200) {
        dien_su_dung = dien_con_lai - 200;
        tong_tien += (long long)dien_su_dung * 30000;
        dien_con_lai -= dien_su_dung;
    }
    if (dien_con_lai > 150) {
        dien_su_dung = dien_con_lai - 150;
        tong_tien += (long long)dien_su_dung * 25000;
        dien_con_lai -= dien_su_dung;
    }   
    if (dien_con_lai > 100) {
        dien_su_dung = dien_con_lai - 100;
        tong_tien += (long long)dien_su_dung * 20000;
        dien_con_lai -= dien_su_dung;
    }  
    if (dien_con_lai > 50) {
        dien_su_dung = dien_con_lai - 50;
        tong_tien += (long long)dien_su_dung * 15000;
        dien_con_lai -= dien_su_dung;
    }
    if (dien_con_lai > 0) {
        tong_tien += (long long)dien_con_lai * 10000;
    }
    printf("Tong tien dien phai tra: %lld VND\n", tong_tien);
    return 0;
}
