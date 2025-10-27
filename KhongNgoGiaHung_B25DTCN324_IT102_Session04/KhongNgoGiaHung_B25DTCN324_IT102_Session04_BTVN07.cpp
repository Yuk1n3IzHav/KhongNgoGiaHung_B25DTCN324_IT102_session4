#include <stdio.h>

int main(){
    int year;
    //Nhap nam
    printf("Moi ban nhap nam: ");
    scanf("%d",&year);

    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)){
        printf("Nam %d la nam nhuan", nam);
    }else
        printf("Nam %d khong phai la nam nhuan", nam);
    return 0;
}

