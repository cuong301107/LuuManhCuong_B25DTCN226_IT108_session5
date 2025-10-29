#include<stdio.h>
int main(int argc, char const *argv[])
{
    float luong, thue;
    printf("nhap luong cua ban( trieu dong ):");
    scanf("%f", &luong);
    if (luong <0){
        printf("do nha ngheo   \n");
    }
    else if (luong <= 5){
        thue = luong * 0.05;
    }else if (luong >5, luong <=10)
    {
        thue = luong * 0.1;
    }else
    {
        thue = luong * 0.15;
    }
    printf("so tien thue phai nop la: %.2f trieu dong\n", thue);
    
    return 0;
}
