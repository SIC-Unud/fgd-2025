#include <stdio.h>

int cekPrima(int n) {
    if(n <= 1) {
        return 0;
    }
    
    if(n == 2) {
        return 1;
    }
    
    if(n % 2 == 0) {
        return 0;
    }
    
    for(int i = 3; i * i <= n; i += 2) {
        if(n % i == 0) {
            return 0;
        }
    }
    
    return 1;
}

int main() {
    int n;

    printf("PROGRAM NOMOR LOKER HOKI\n");
    printf("Masukkan nomor loker (1-100): ");
    scanf("%d", &n);
    
    if(n <= 1 || n >= 100) {
        printf("Nomor loker harus antara 1 dan 100!\n");
        return 1;
    }
    
    int isPrima = cekPrima(n);
    int kurangDari30 = (n < 30);
    
    if(isPrima && kurangDari30) {
        printf("Nomor %d hoki menurut Deas dan Gusde\n", n);
    } else if(kurangDari30) {
        printf("Nomor %d hoki menurut Deas\n", n);
    } else if(isPrima) {
        printf("Nomor %d hoki menurut Gusde\n", n);
    } else {
        printf("Nomor %d tidak hoki\n", n);
    }
    
    return 0;
}