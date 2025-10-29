#include<stdio.h>
int main(int argc, char const *argv[])
{
    // nhập chức vụ, số ngày công, hệ số lương,
    // tính : thuởng, phụ cấp
    float heSoLuong, luong;
    int ngayCong, thuong, phuCap, chucVu;
    printf("nhap chuc vu( nhan vien ghi 1, to truong ghi 2, quan ly ghi 3): ");
    scanf("%d", &chucVu);
    printf("nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);
    // printf("ngaycong cua ban %d",ngayCong);
    printf("he so luong: ");
    scanf("%f", &heSoLuong);
    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("chuc vu khong hop le\n");
            break;
    }
    thuong = 0;
    if ( ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }
    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;
    // printf("ngay cong: %d - he so luong: %f - phu cap: %d - thuong: %d\n", ngayCong, heSoLuong, phuCap, thuong);
    printf("luong thang cua ban la: %.1f VND\n", luong);
    return 0;
}