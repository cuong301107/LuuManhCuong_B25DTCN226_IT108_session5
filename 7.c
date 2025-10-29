#include<stdio.h>
#include<math.h>
int main(int argc, char const *argv[])
{
    char input  ;
    printf("nhap ky tu  ");
    scanf("%c", &input);
    
#include <stdio.h>

int main() {
    char c;
    printf("Enter a single character: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        printf("Uppercase: %c\n", c - 32);
    } 
    else if (c >= 'A' && c <= 'Z') {
        printf("Lowercase: %c\n", c + 32);
    } 
    else {
        printf("Not a letter.\n");
    }
    if (input >= 'A' && input <= 'Z')
    {
        input +=32;


}
    input -=32;
    printf("ky tu sau khi chuyen la :%c", input );
    return 0;
}
