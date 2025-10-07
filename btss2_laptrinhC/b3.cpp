#include <stdio.h>
int main() {
    int x = 20;
    int y = 5;
    int tong, hieu, tich, thuong; 
    tong = x + y;       
    hieu = x - y;       
    tich = x * y;     
    thuong =x / y;
    printf("Hai so: x=%d, y=%d\n", x, y);
    printf("-------------------------\n");
    printf("Tong: %d\n", tong);
    printf("Hieu: %d\n", hieu);
    printf("Tich: %d\n", tich);
    printf("Thuong: %d\n", thuong);  
    return 0;
}
