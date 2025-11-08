#include <stdio.h>

// Function untuk mengecek apakah n adalah bilangan prima
int cekPrima(int n) {
    // Bilangan <= 1 bukan prima
    if (n <= 1) {
        return 0;
    }
    
    // 2 adalah bilangan prima
    if (n == 2) {
        return 1;
    }
    
    // Bilangan genap (selain 2) bukan prima
    if (n % 2 == 0) {
        return 0;
    }
    
    // Cek pembagi dari 3 sampai akar n
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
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
    
    // Validasi input
    if (n <= 1 || n >= 100) {
        printf("Nomor loker harus antara 1 dan 100!\n");
        return 1;
    }
    
    int isPrima = cekPrima(n);
    int kurangDari30 = (n < 30);
    
    // Cek siapa yang merasa nomor ini hoki
    if (isPrima && kurangDari30) {
        // Hoki untuk keduanya
        printf("Nomor %d hoki menurut Deas dan Gusde\n", n);
    } else if (kurangDari30) {
        // Hoki hanya untuk Deas (kurang dari 30 tapi bukan prima)
        printf("Nomor %d hoki menurut Deas\n", n);
    } else if (isPrima) {
        // Hoki hanya untuk Gusde (prima tapi >= 30)
        printf("Nomor %d hoki menurut Gusde\n", n);
    } else {
        // Tidak hoki untuk siapa-siapa
        printf("Nomor %d tidak hoki\n", n);
    }
    
    return 0;
}