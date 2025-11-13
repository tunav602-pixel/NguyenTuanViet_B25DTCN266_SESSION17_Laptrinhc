#include <stdio.h>
#include <string.h>

void toLowerCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32; // chuyển chữ hoa thành thường
        }
    }
}

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; // xóa ký tự xuống dòng

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; // xóa ký tự xuống dòng

    // Chuyển cả hai chuỗi thành chữ thường để so sánh
    toLowerCase(str1);
    toLowerCase(str2);

    // So sánh
    if (strcmp(str1, str2) == 0)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}
