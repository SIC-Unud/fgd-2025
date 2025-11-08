#include <stdio.h>
#include <stdbool.h>

// Fungsi untuk memeriksa apakah suatu bilangan adalah bilangan prima
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int nomorLoker;

    printf("Masukkan nomor loker (1-100): ");
    if (scanf("%d", &nomorLoker) != 1 || nomorLoker < 1 || nomorLoker > 100) {
        printf("Input tidak valid. Masukkan nomor antara 1 dan 100.\n");
        return 1;
    }

    // Kriteria hoki:
    bool hokiDeas = (nomorLoker < 30);
    bool hokiGusDe = isPrime(nomorLoker);

    // Menampilkan hasil validasi
    printf("\nValidasi Nomor Loker %d:\n", nomorLoker);

    if (hokiDeas && hokiGusDe) {
        printf("-> Nomor loker HOKI menurut KEDUANYA (Deas dan Gus De).\n");
    } else if (hokiDeas) {
        printf("-> Nomor loker HOKI menurut DEAS (di bawah 30).\n");
    } else if (hokiGusDe) {
        printf("-> Nomor loker HOKI menurut GUS DE (bilangan prima).\n");
    } else {
        printf("-> Nomor loker TIDAK HOKI menurut KEDUA deas dan gusde.\n");
    }
    return 0;
}