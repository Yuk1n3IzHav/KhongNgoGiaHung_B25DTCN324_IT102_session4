#include<stdio.h>

int main(){
    int a, b, c;
    //Nhap vao 3 canh cua tam giac
    printf("Nhap vao canh a cua tam giac: ");
    scanf("%d", &a);
    printf("Nhap vao canh b cua tam giac: ");
    scanf("%d", &b);
    printf("Nhap vao canh c cua tam giac: ");
    scanf("%d", &c);

    if(a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a){
        printf("La 3 canh tam giac");
    }else
        printf("Khong phai 3 canh cua tam giac");

	return 0;
}

