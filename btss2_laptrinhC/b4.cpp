#include <stdio.h>
int main() {
	int chieu_dai=8; 
    int chieu_rong = 8;
    int chu_vi;
    int dien_tich;   
    chu_vi = (chieu_dai + chieu_rong) * 2;
    dien_tich = chieu_dai * chieu_rong;
    printf("Hinh chu nhat co chieu dai la %d, chieu rong la %d\n", chieu_dai, chieu_rong);
    printf("Chu vi hinh chu nhat la: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat la: %d\n", dien_tich);
    return 0;
}
