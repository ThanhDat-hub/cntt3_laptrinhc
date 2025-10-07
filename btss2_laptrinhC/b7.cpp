#include <stdio.h>
int main() {
    int number = 12345; 
    int sum = 0;
    int chu_so;
    int temp_number = number; 
    chu_so = temp_number % 10;
    sum = sum + chu_so;
    temp_number = temp_number / 10;
    chu_so = temp_number % 10;
    sum = sum + chu_so;
    temp_number = temp_number / 10;
    chu_so = temp_number % 10;
    sum = sum + chu_so;
    temp_number = temp_number / 10;
    chu_so = temp_number % 10;
    sum = sum + chu_so;
    temp_number = temp_number / 10;
    chu_so = temp_number % 10;
    sum = sum +chu_so;
    temp_number = temp_number / 10;
    printf("Tong cac chu so la: %d\n", sum);
    return 0;
}
