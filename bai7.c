#include <stdio.h>

int main() {
    char characters;

    printf("Nhap vao mot ky tu: ");
    scanf(" %c", &characters);

    if (characters >= 'a' && characters <= 'z') {
        char chuHoa = characters - 32;
        printf("Ky tu hoa tuong ung: %c\n", chuHoa);
    } 
    else if (characters >= 'A' && characters <= 'Z') {
        char chuThuong = characters + 32;
        printf("Ky tu thuong tuong ung: %c\n", chuThuong);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
