#include <stdio.h>

int main() {
    int number = 12345;   // Khai bao va khoi tao gia tri ban dau
    int result = 0;       // Bien luu ket qua dao nguoc
    int temp = number;    // Bien tam de thao tac

    while (temp > 0) {
        int digit = temp % 10;      // Lay chu so cuoi cung
        result = result * 10 + digit; // Them chu so vao ket qua (dao nguoc)
        temp /= 10;                 // Bo chu so cuoi cung di
    }

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
}

