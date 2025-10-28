#include<stdio.h>

main(){
	float heSoLuong;
	int ngayCong;
	int chucVu;
	int phuCap=0;
	int thuong=0;
	double luong;
	printf("Nhap he so luong: ");
	scanf("%f", &heSoLuong);
	printf("Nhap ngay cong: ");
	scanf("%d", &ngayCong);
	printf("Chuc vu (1: Nhan vien, 2:To truong, 3:Quan ly): ");
	scanf("%d", &chucVu);
	switch(chucVu){
		case 1:
			phuCap= 500000;
			break;
			case 2:
				phuCap= 1000000;
				break;
				case 3:
					phuCap= 2000000;
					break;
		default:
		printf("Nhan vien khong hop le");			
	}
	if(ngayCong>26){
		thuong = (ngayCong-26)*200000;
	}
	luong= ngayCong * 160000 * heSoLuong + phuCap + thuong;
	printf("Tien luong nhan vien: %.0f", luong);
}
