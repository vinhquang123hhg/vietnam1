#include <stdio.h>

int max2So(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int a, b;
    printf("Nhap 2 so: ");
    scanf("%d %d", &a, &b);
    printf("So lon nhat la: %d", max2So(a, b));
    return 0;
}