#include<stdio.h>

int main(){
	
    int a,b,c;
    //Nhap vao 3 so a, b, c
    printf("Moi ban nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Moi ban nhap so thu hai: ");
    scanf("%d", &b);
    printf("Moi ban nhap so thu ba: ");
    scanf("%d", &c);
	//Kiem tra dieu kien
    if((c > a && c < b) || (c > b && c < a)){
        printf("So thu 3 nam trong khoang giua so 1 va so 2");
    }else{
        printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
	}
	return 0;
}

