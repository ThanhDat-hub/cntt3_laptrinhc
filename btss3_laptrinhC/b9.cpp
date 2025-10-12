#include <stdio.h>
#include <math.h>

int main() {
    int a = 2;
    int b = 3;
    int c = 4;  
    double A; 
    double a_lap_phuong;
    double b_binh_phuong;
    double phan_can;
    a_lap_phuong = pow(a, 3.0);  
    b_binh_phuong = pow(b, 2.0); 
    double gia_tri_ben_trong_can = a + b - c;  
    phan_can = sqrt(fabs(gia_tri_ben_trong_can)); 
    A = a_lap_phuong + b_binh_phuong + (2 * c) + phan_can;
    printf("Gia tri khoi tao: a=%d, b=%d, c=%d\n", a, b, c);
    printf("Bi?u th?c A = a^3 + b^2 + 2c + sqrt(|a + b - c|)\n");
    printf("Gia tri cua A la: %lf\n", A);
    return 0;
}
