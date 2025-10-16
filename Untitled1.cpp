#include <stdio.h>

int main() {
    // short: so nguyen nho, kich thuoc 2 byte, pham vi khoang -32,768 den 32,767
    short a = 10;

    // int: so nguyen thong thuong, kich thuoc 4 byte, pham vi khoang -2 ty den 2 ty
    int b = 100;

    // long: so nguyen lon hon int, kich thuoc 4 hoac 8 byte tuy he thong
    long c = 1000;

    // long long: so nguyen rat lon, kich thuoc 8 byte
    long long d = 10000;

    // unsigned short: so nguyen khong dau, kich thuoc 2 byte, pham vi 0 den 65535
    unsigned short ua = 20;

    // unsigned int: so nguyen khong dau, kich thuoc 4 byte
    unsigned int ub = 200;

    // unsigned long: so nguyen khong dau lon hon int
    unsigned long uc = 2000;

    // unsigned long long: so nguyen khong dau rat lon
    unsigned long long ud = 20000;

    // char: ky tu, kich thuoc 1 byte, luu cac ky tu nhu 'A', 'b', ...
    char ch = 'A';

    // In ra gia tri cua cac bien
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short ua = %hu\n", ua);
    printf("unsigned int ub = %u\n", ub);
    printf("unsigned long uc = %lu\n", uc);
    printf("unsigned long long ud = %llu\n", ud);
    printf("char ch = %c\n", ch);

    return 0;
}

