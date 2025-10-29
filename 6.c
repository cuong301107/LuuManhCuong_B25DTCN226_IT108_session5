#include<stdio.h>
int main(int argc, char const *argv[])
{
    int a, b;
    char toan_tu;
    printf("nhap so a: ");
    scanf("%d", &a);
    printf("nhap so b: ");
    scanf("%d", &b);
    printf("nhap toan tu( +, -, *, / ): ");
    scanf(" %c", &toan_tu);
    switch (toan_tu) {
        case '+':
            printf("ket qua: %d\n", a + b);
            break;
        case '-':
            printf("ket qua: %d\n", a - b);
            break;
        case '*':
            printf("ket qua: %d\n", a * b);
            break;
        case '/':
            if (b != 0) {
                printf("ket qua: %.2f\n", (float)a / b);
            } else {
                printf("khong the chia cho 0\n");
            }
            break;
        default:
            printf("toan tu khong hop le\n");
            break;
    }
    return 0;
}
