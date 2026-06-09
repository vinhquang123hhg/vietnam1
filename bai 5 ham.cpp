#include <stdio.h>
#include <math.h>

long long tinhLuyThua(int coSo, int soMu) {
    long long kq = 1;
    for (int i = 1; i <= soMu; i++) kq *= coSo;
    return kq;
}

int main() {
    int n;
    long long s = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) s += tinhLuyThua(i, i);
    printf("Tong S = %lld", s);
    return 0;
}