#include<stdio.h>

int main(){
	int age;
	int percent;
	const int GIA_VE_GOC = 20000;
	
	printf("Nhap do tuoi: ");
	scanf("%d", &age);
	if(age<0 || age >122){
		printf("Loi tuoi khong hop le");
	}else{
		if(age<6){
		percent = 0;
	}else if(age<=18){
		percent= GIA_VE_GOC * 50 / 100;
	} else if (age<=60){
		percent= GIA_VE_GOC * 100 / 100;
	}
	else{
		percent= GIA_VE_GOC * 70 / 100;
	}
	printf("So tien phai tra: %d VND\n", percent);
	}
}
