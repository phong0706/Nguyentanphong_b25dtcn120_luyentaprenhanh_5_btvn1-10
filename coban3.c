#include<stdio.h>

int main(){
	float avgPoint;
	printf("Nhap diem TB: ");
	scanf("%f", &avgPoint);
	if(avgPoint<0 || avgPoint>10){
		printf("Diem khong hop le. Vui long nhap diem trong khoang tu 1-10");
		
	}else{
		if(avgPoint>=8){
			printf("Hoc luc gioi"); 
		}else if(avgPoint>=6.5){
			printf("Hoc luc kha");
		} else if(avgPoint>=5){
			printf("Hoc luc trung binh"); 
		} else if(avgPoint<5){
			printf("Hoc luc yeu"); 
		} 
	}
	return 0; 
}
