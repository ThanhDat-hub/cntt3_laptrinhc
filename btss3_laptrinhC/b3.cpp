#include <stdio.h>
#include <math.h> 
int main() {
    float r, chu_vi, dien_tich;
    printf("Nhap ban kinh hinh tron r: ");
    scanf("%f", &r);
    chu_vi = 2 * M_PI * r;
    dien_tich = M_PI * pow(r, 2); 
    printf("Chu vi hinh tron: %.2f\n", chu_vi);
    printf("Dien tich hinh tron: %.2f\n", dien_tich);
    return 0;
}
