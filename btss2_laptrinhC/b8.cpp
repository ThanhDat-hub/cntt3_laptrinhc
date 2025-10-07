#include <stdio.h> 
int main() {
    int number = 12345;
    int result = 0;
    int chu_so;
    chu_so = number % 10;     
    result = result *10 + chu_so;
    number = number / 10;     
    chu_so = number % 10;     
    result = result *10 + chu_so;
    number = number / 10;     
    chu_so = number % 10;     
    result = result *10 + chu_so;
    number = number / 10;     
    chu_so = number % 10;     
    result = result *10 + chu_so;
    number = number / 10;     
    chu_so = number % 10;     
    result = result *10 + chu_so;
    printf("So nguyen dao nguoc: %d\n", result); 
    return 0;
}
