#include<stdio.h>

int main(){
	float income;
	float taxRate;
	printf("Nhap so tien: ");
	scanf("%f", &income);
	if(income<=5){
		taxRate = income * (5.0/100.0);
	}else if(income<=10){
		taxRate = income * (10.0/100.0);
	}else{
		taxRate= income * (15.0/100.0);
	}
	printf("Thue thu nhap phai dong: %.2f\n", taxRate);
	
	return 0;
} 
