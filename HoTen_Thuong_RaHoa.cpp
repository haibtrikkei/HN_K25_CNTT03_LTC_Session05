#include <stdio.h>
#include <string.h>
int main(){
	char hoten[50];
	
	printf("Nhap vao ho ten cua ban o chu thuong: ");
	gets(hoten);
	
	printf("Do dai ten cua ban: %d", strlen(hoten));
	
	for(int i=0;i<strlen(hoten);i++){
		if(hoten[i]>=97 && hoten[i]<=122){
			hoten[i] = hoten[i]-32;
		}
	}
	printf("\n\nHo ten cua ban duoc viet hoa la: %s",hoten);
}

