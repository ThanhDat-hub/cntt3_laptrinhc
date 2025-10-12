#include <stdio.h>
#include <math.h>
int main() {
    int a;
    int b;
    int c;  
    double S;  
    double phan_thu_nhat;
    double phan_thu_hai;
    double phan_thu_ba;
    printf("Nhap vao so nguyen a: ");
    scanf("%d", &a);
    printf("Nhap vao so nguyen b: ");
    scanf("%d", &b);
    printf("Nhap vao so nguyen c: ");
    scanf("%d", &c);
    double tu_so_1 = sqrt(pow(a, 2.0) + pow(b, 2.0));	
    double mau_so_1 = c + 1;
    phan_thu_nhat = tu_so_1 / mau_so_1;
    phan_thu_hai = (double)a * b / c; 
    double gia_tri_ben_trong_can = fabs((double)a - b) + pow(c, 2.0);
    phan_thu_ba = sqrt(gia_tri_ben_trong_can);
    S = phan_thu_nhat + phan_thu_hai - phan_thu_ba;
    printf("Gia tri cua S la: %.2f\n", S);
    return 0;
}
