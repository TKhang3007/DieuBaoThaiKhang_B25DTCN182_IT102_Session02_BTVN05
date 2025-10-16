#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri cho 3 bien
    int so_nguyen1 = 7;
    int so_nguyen2 = 12;
    float so_thuc = 5.8;

    // Tinh tong cua ca 3 so va luu vao bien kieu float
    float tong_so_thuc = so_nguyen1 + so_nguyen2 + so_thuc;

    // Tinh tong phan nguyen cua 3 so va luu vao bien kieu int
    int tong_phan_nguyen = so_nguyen1 + so_nguyen2 + (int)so_thuc;

    // In ket qua
    printf("Tong cua ca 3 so (float): %.2f\n", tong_so_thuc);
    printf("Tong phan nguyen cua 3 so (int): %d\n", tong_phan_nguyen);

    return 0;
}
