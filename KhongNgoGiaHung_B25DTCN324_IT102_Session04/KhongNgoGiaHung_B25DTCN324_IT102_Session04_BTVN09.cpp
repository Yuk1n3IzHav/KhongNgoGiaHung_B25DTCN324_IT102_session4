#include <stdio.h>

int main() {
    int day, month, year;

    printf("Enter day, month, year: ");
    scanf("%d %d %d", &day, &month, &year);

    if (day < 1 || day > 31 || month < 1 || month > 12 || year < 1) {
        printf("Ngay thang nam khong hop le !\n");
    } else {
        if (month == 2) { 
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                if (day <= 29)
                    printf("Ngay thang nam hop le !\n");
                else
                    printf("Ngay thang nam khong hop le !\n");
            } else {
                if (day <= 28)
                    printf("Ngay thang nam hop le !\n");
                else
                    printf("Ngay thang nam khong hop le !\n");
            }
        } 
        else if (month == 4 || month == 6 || month == 9 || month == 11) { 
            if (day <= 30)
                printf("Ngay thang nam hop le !\n");
            else
                printf("Ngay thang nam khong hop le !\n");
        } 
        else { 
            if (day <= 31)
                printf("Ngay thang nam hop le !\n");
            else
                printf("Ngay thang nam khong hop le !\n");
        }
    }

    return 0;
}




