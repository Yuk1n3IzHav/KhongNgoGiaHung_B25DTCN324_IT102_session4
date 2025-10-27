#include<stdio.h>

int main(){
	int number;
	//Nhap vao mot so nguyen
	printf("Moi ban nhap vao mot so nguyen: ");
	scanf("%d",&number);
	
	//Kiem tra dieu kien so nguyen
	if(number%3==0 && number%5==0){
		printf("So nay chia het cho ca 3 va 5");
	}else if(number%3==0){
		printf("So nay chia het cho 3");
	}else if(number%5==0){
		printf("So nay chia het cho 5");
	}else{
		printf("So nay khong chia het cho ca 3 va 5");
	}
	
	return 0;
}
