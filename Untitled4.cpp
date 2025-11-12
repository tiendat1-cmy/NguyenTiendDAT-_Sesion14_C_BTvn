#include <stdio.h>


void inMang(int mang[], int kichThuoc) {
    printf("Cac phan tu cua mang la : ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
}

int main() {
    
    int mangSoNguyen[] = {10, 20, 30, 40, 50};
    int kichThuocMang = sizeof(mangSoNguyen) / sizeof(mangSoNguyen[0]);

   
    inMang(mangSoNguyen, kichThuocMang);

    int mangKhac[] = {5, 15, 25};
    int kichThuocMangKhac = sizeof(mangKhac) / sizeof(mangKhac[0]);
    inMang(mangKhac, kichThuocMangKhac);

    return 0;
}
