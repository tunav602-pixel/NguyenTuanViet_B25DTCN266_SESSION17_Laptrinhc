#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[100];

    // Nhập chuỗi thứ nhất
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; // xóa ký tự xuống dòng

    // Nhập chuỗi thứ hai
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; // xóa ký tự xuống dòng

    // Nối chuỗi
    strcat(str1, str2); // nối str2 vào cuối str1

    printf("Chuoi sau khi noi: %s\n", str1);

    return 0;
}
