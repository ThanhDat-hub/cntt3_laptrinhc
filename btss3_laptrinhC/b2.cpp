#include <stdio.h>
int main() {
    float celsius, fahrenheit;
    printf("nhap vao nhiet do theo do  Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    printf("%.2f do Celsius bang %.2f do Fahrenheit\n", celsius, fahrenheit);
    return 0;
}
