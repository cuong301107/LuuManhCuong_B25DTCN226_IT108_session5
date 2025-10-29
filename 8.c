#include<stdio.h>
int main(int argc, char const *argv[])
{
    int khoi_nuoc, tien;
    printf("nhap khoi luong nuoc tieu thu (lit): ");
    scanf("%d", &khoi_nuoc);
    if (khoi_nuoc < 0) {
        printf("khoi luong nuoc khong hop le\n");
    } else if (khoi_nuoc <= 10) {
        tien = khoi_nuoc * 6000;
    } else if (khoi_nuoc >10 && khoi_nuoc <= 20) {
        tien = 10 * 6000 + (khoi_nuoc - 10) * 7000;
    } else if (khoi_nuoc >20 && khoi_nuoc <= 30) {
        tien = 10 * 6000 + 10 * 7000 + (khoi_nuoc - 20) * 8500;
    } else {
        tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (khoi_nuoc - 30) * 10000;
    }
    return 0;
}
