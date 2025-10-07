#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien voi cac kieu du lieu nguyen thuy
    // So nguyen nho co dau, thuong 2 byte
    short a = 10;  
    // So nguyen chuan co dau, thuong 4 byte
    int b = 200000;  
    // So nguyen lon co dau, thuong 4 hoac 8 byte
    long c = 3000000000L; 
    // So nguyen rat lon co dau, it nhat 8 byte
    long long d = 40000000000000LL; 
    // So nguyen khong dau nho, chi luu so duong va 0
    unsigned short e = 50000; 
    // So nguyen khong dau chuan, chi luu so duong va 0
    unsigned int f = 600000000; 
    // So nguyen khong dau lon
    unsigned long g = 7000000000UL;  
    // So nguyen khong dau rat lon
    unsigned long long h = 80000000000000ULL;  
    // Ky tu, luu ma ASCII cua ky tu
    char i = 'Z'; 
    // Phan nay la tuy chon, de ban kiem tra cac gia tri da duoc khoi tao
    printf("Kieu short: %hd\n", a);
    printf("Kieu int: %d\n", b);
    printf("Kieu long: %ld\n", c);
    printf("Kieu long long: %lld\n", d);
    printf("Kieu unsigned short: %hu\n", e);
    printf("Kieu unsigned int: %u\n", f);
    printf("Kieu unsigned long: %lu\n", g);
    printf("Kieu unsigned long long: %llu\n", h);
    printf("Kieu char: %c\n", i);
    return 0;
}
