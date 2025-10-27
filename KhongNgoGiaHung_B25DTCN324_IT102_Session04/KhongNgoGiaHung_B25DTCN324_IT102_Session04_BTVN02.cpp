#include<stdio.h>

int main(){
	int number;
	//Nhap vao mot so nguyen
	printf("Moi ban nhap vao mot so nguyen: ");
	scanf("%d",&number);
	//Kiem tra dieu kien la so chan hay le
	if(number % 2 == 0){
		printf("Day la so chan");	
	} else{
		printf("Day la so le");
	}
	return 0;
}
