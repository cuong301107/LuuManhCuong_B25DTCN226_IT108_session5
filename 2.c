#include<stdio.h>
int main(int argc, char const *argv[])
{
    int a, b;
    printf("nhap so a: ");
    scanf("%d", &a);
    printf("nhap so b: ");
    scanf("%d", &b);
    if (a == 0, b == 0){
        printf("phương trinh co vo so nghiem");
    } else if (a == 0){
        printf("phương trinh vo nghiem");
    } else {
        float x = -b*1.0/a;
        printf("phương trinh co nghiem x = %.2f", x);
    }
    return 0;
}
