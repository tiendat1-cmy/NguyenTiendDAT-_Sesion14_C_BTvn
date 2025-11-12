#include <stdio.h>

long long tinh_giai_thua(int n) {
    
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        return -1; 
    }
    
    long long giai_thua = 1;
    for (int i = 1; i <= n; i++) {
        giai_thua *= i;
    }
    return giai_thua;
}

int main() {
    int so = 5;
    long long ket_qua = tinh_giai_thua(so);
    
    if (ket_qua != -1) {
        printf("Giai thua cua %d la %lld\n", so, ket_qua); 
    } else {
        printf("Khong the tinh giai thua cua so am\n");
    }
    
    return 0;
}

