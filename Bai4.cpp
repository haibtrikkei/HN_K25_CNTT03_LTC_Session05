#include <stdio.h>
int main(){
	double thunhap;
	
	printf("Nhap vao thu nhap hang thang cua ban (trieu dong): ");
	scanf("%lf",&thunhap);
	
	double thue;
	if(thunhap<0){
		printf("Ban chua lam ra tien");
	}else{
		if(thunhap<=5000000){
			thue = thunhap*5/100;  // Tu chuyen 5/100 thanh double, khong can ep kieu
		}else if(thunhap<=10000000){
			thue = thunhap*10/100;
		}else{
			thue = thunhap*15/100;
		}
		
		printf("Ban co thu nhap %.0lf, ban phai nop thue: %.0lf",thunhap,thue);
	}
}

