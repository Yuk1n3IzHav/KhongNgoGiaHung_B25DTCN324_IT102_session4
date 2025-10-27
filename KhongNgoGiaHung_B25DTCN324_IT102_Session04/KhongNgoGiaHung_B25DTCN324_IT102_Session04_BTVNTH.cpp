#include <stdio.h>
#include <time.h>

int main() {
    int namsinh, tuoi;
    float diemtb;

    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    int namhientai = tm.tm_year + 1900;

    //Nhap du lieu
    printf("Nhap nam sinh: ");
    scanf("%d", &namsinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemtb);

    //Kiem tra nam sinh hop le
    if (namsinh <= 1900 || namsinh > namhientai) {
        printf("Nam sinh khong hop le!\n");
        return 0;
    }
    //Tinh tuoi
    tuoi = namhientai - namsinh;

    if (tuoi < 18) {
        printf("Sinh vien chua du 18 tuoi!\n");
    } else {
        printf("Sinh vien du 18 tuoi.\n");
    }

    //Xep laoi hoc luc
    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namsinh);
    printf("Tuoi: %d\n", tuoi);

    if (diemtb < 5.0)
        printf("Hoc luc: Yeu\n");
    else if (diemtb < 6.5)
        printf("Hoc luc: Trung binh\n");
    else if (diemtb < 8.0)
        printf("Hoc luc: Kha\n");
    else
        printf("Hoc luc: Gioi\n");

    return 0;
}

