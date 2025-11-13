#include <stdio.h>
#include <string.h>

void inputString(char str[100]){
	printf("Nhap chuoi: ");
	fgets(str,200,stdin);
	
	str[strcspn(str,"\n")] = '\0';
}
void vietHoa(char str[]){
	int n = strlen(str);
	for(int i = 0 ; i < n ; i++){
		if(str[i]>=97 && str[i]<=122){
			str[i] = str[i] - 32;
		}
	}
}

int main( ){
	char str[100];
	
	inputString(str);
		printf("Chu ban dau: %s",str);
	vietHoa(str);
	
	printf("\nChu viet hoa: %s",str);
	
	
}