#include <stdio.h>
#include <string.h>

int main( ){
	char str[200];
	printf("Nhap chuoi: ");
	fgets(str,200,stdin);
	str[strcspn(str,"\n")]= '0';
	
	printf("Chuoi vua nhap:%s",str);
	
	int n = strlen(str);
	for(int i = 0 ; i < n ; i++){
		
           }         	}      	}