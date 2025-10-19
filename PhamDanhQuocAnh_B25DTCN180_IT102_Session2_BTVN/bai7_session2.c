#include <stdio.h>

int main() {
    int number = 12345;       // Khai bao va khoi tao bien number
    int sum = 0;              // Bien luu tong cac chu so
    int temp = number;        // Bien tam de thao tac tach chu so

    // Tinh tong cac chu so bang phep chia nguyen va chia lay du
    while (temp > 0) {
        int digit = temp % 10;  // Lay chu so cuoi cung
        sum += digit;           // Cong vao tong
        temp /= 10;             // Bo chu so cuoi di
    }

    printf("Tong cac chu so cua %d la: %d", number, sum);

    return 0;
}

