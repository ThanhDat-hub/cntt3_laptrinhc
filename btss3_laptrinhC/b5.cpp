#include <stdio.h>
void in_duong_ke() {
    printf("+---+----------------+------+----------------+--------------------------------+\n");
}
int main() {
    printf("                               DANH SACH SINH VIEN                             \n"); 
    in_duong_ke();
    printf("| %-2s| %-15s| %-5s| %-15s| %-30s|\n", "STT", "Ho va ten", "Tuoi", "So dien thoai", "email");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 1, "Nguyen Van A", 20, "0904488481", "anv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 2, "Nguyen Van B", 21, "0904488482", "bnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 3, "Nguyen Van C", 18, "0904488483", "cnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 4, "Nguyen Van D", 19, "0904488484", "dnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 5, "Nguyen Van E", 22, "0904488485", "env@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 6, "Nguyen Van F", 21, "0904488486", "fnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 7, "Nguyen Van G", 23, "0904488487", "gnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 8, "Nguyen Van H", 19, "0904488488", "hnv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-31s|\n", 9, "Nguyen Van I", 18, "0904488489", "inv@rikkeiacademy.com");
    in_duong_ke();
    printf("| %-1d | %-15s| %-4d | %-15s| %-30s|\n", 10, "Nguyen Van K", 21, "0904488490", "knv@rikkeiacademy.com");
    in_duong_ke();
    printf("\n>>> Nhan ENTER de thoat chuong trinh... ");
    getchar(); 
    return 0;
}
