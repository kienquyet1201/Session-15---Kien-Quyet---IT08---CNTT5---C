#include <stdio.h>

int tinhHieu(int a, int b){
    int tinhHieu = a - b;
    return tinhHieu;
}

int main() {
    int x, y;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    printf("Hieu cua %d va %d la: %d\n", x, y, tinhHieu(x, y));
    return 0 ;
}
