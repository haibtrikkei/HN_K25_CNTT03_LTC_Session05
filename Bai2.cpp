#include <stdio.h>
int main(){
	int a,b;
	
	printf("Nhap he so a: ");
	scanf("%d",&a);
	printf("Nhap he so b: ");
	scanf("%d",&b);
	
	if(a==0){
		//Truong hop a ==0, can xet b==0 hay khong?
		if(b==0){
			//Truong hop a==0 va b==0 nen phuong trinh co vo so nghiem
			printf("Phuong trinh vo so nghiem");
		}else{
			//Truong hop a==0 va b!=0 nen phuong trinh vo nghiem
			printf("Phuong trinh vo nghiem");
		}
	}else{
		//Truong hop a!=0, nen phuong trinh co 1 nghiem
		float x = (float)-b/a;
		printf("Phuong trinh co 1 nghiem x=%.2f",x);
	}
}
