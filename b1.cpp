#include <stdio.h>
#include <string.h>
void inputString(char str[100]);
int isPalin(char str[100]){
		if(strlen(str) <1 ){
			return 0;
		}
		int n = strlen(str);
		for(int i = 0 ; i<n/2;i++){
			if(str[i] != str[n - 1 - i]){
				return  0;
			}
		}
		return 1 ;
		}

int main( ){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	
	str[strcspn(str,"\n")]= '\0';
	
	int ketQua = isPalin(str);
	if(ketQua == 1){
		printf("%s la palindrom",str);
	}else {
		printf("%s khong phai palindrom",str);
	}
}
