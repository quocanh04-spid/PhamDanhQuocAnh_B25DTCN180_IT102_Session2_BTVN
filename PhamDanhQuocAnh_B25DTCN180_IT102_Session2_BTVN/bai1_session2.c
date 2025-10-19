#include <stdio.h>

int main() {
    short a = 10;                  // short: so nguyen nho, 2 byte
    int b = 100;                   // int: so nguyen thong thuong, 4 byte
    long c = 1000;                 // long: so nguyen lon hon int, 4 hoac 8 byte tuy he thong
    long long d = 10000;           // long long: so nguyen rat lon, 8 byte

    unsigned short e = 20;         // unsigned short: so nguyen duong nho, 2 byte
    unsigned int f = 200;          // unsigned int: so nguyen duong thong thuong, 4 byte
    unsigned long g = 2000;        // unsigned long: so nguyen duong lon hon int, 4 hoac 8 byte
    unsigned long long h = 20000;  // unsigned long long: so nguyen duong rat lon, 8 byte

    char ch = 'A';                 // char: kieu ky tu, 1 byte

    // In ra man hinh
    printf("short: %hd\n", a);
    printf("int: %d\n", b);
    printf("long: %ld\n", c);
    printf("long long: %lld\n", d);

    printf("unsigned short: %hu\n", e);
    printf("unsigned int: %u\n", f);
    printf("unsigned long: %lu\n", g);
    printf("unsigned long long: %llu\n", h);

    printf("char: %c\n", ch);

    return 0;
}

