#include<stdio.h>

int main(){
	int number;
	//Nhap vao mot so nguyen
	printf("Moi ban nhap vao mot so nguyen: ");
	scanf("%d",&number);
	//kiem tra xem so do la am hay duong
	if(number < 0){
		printf("Day la so am");
	} else{
		printf("Day la so duong");
	}
	
	return 0;
}
