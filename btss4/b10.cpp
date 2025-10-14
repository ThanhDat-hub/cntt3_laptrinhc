#include <stdio.h>
int main() {
    int a, b, c;
    printf("Nhap so nguyen thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap so nguyen thu hai (b): ");
    scanf("%d", &b);
    printf("Nhap so nguyen thu ba (c): ");
    scanf("%d", &c);
    printf("Thu tu tang dan: ");
    if (a <= b && a <= c) {
        printf("%d ", a);
        
        if (b <= c) {
            printf("%d %d\n", b, c);
        } else {
            printf("%d %d\n", c, b);
        }
    } 
    else if (b <= a && b <= c) {
        printf("%d ", b);
        
        if (a <= c) {
            printf("%d %d\n", a, c);
        } else {
            printf("%d %d\n", c, a);
        }
    } 
    else {
        printf("%d ", c);
        
        if (a <= b) {
            printf("%d %d\n", a, b);
        } else {
            printf("%d %d\n", b, a);
        }
    }
    return 0;
}
