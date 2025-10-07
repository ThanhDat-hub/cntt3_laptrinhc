#include <stdio.h>
#include <math.h>
int main() {
    int a = 4;
    int b = 3;
    int c = 2;   
    double A;  
    A = pow(a, 2) + pow(b, 2) + 2 * c + sqrt(fabs((double)a + b - c)); 
    printf("Gia tri cua bieu thuc A la: %.4lf\n", A); 
    return 0;
}
