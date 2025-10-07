#include <stdio.h>
#include <math.h>
int main() {
    int a = 3;
    int b = 4;
    int c = 2;   
    double S;  
    S = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1) + (double)(a * b) / c - sqrt(fabs((double)a - b) + pow(c, 2)); 
    printf("Gia tri cua bieu thuc S la: %.2lf\n", S); 
    return 0;
}
