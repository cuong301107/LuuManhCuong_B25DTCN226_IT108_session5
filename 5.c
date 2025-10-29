#include<stdio.h>
int main(int argc, char const *argv[])
{
    int tuoi;
    float gia_ve;
    gia_ve = 200000;
    printf("nhap tuoi cua ban:");
    scanf("%d", &tuoi);
    if (tuoi <0){
        printf("tuoi khong hop le\n");
    }
    else if (tuoi <6){
        gia_ve = 0;
    }else if (tuoi >= 6 && tuoi < 18)
    {
        gia_ve = gia_ve * 0.5;
    }else if (tuoi >= 19 && tuoi <= 60)
    {
        gia_ve = gia_ve;
    }else
    {
        gia_ve = gia_ve * 0.7;
    }

        printf("so tien ve phai tra la: %.2f dong\n", gia_ve);
    return 0;
}
