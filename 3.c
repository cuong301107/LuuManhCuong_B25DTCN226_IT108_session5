#include<stdio.h>
int main(int argc, char const *argv[])
{
    float diemtb;
    printf("nhap diem trung binh cua ban:");
    scanf("%f", &diemtb);
    if  (diemtb < 0, diemtb > 10){
        printf("diem trung binh khong hop le\n");
    }   
    else if (diemtb >= 8.0) {
        printf("xep loai gioi\n");
    }
    else if (diemtb >= 6.5)
    {
        printf("xep loai kha\n");
    }
    else if (diemtb >= 5.0)
    {
        printf("xep loai trung binh\n");
    }
    else
    {
        printf("xep loai yeu\n");
    }
    return 0;
}
