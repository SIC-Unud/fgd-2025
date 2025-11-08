#include <stdio.h>

int main() {
    double hutang, pembayaran, bunga;
    
    printf("Program Simulasi Pembayaran Hutang\n");
    
    // Input hutang awal
    printf("Masukkan jumlah hutang awal: Rp ");
    scanf("%lf", &hutang);
    
    // Validasi hutang
    if (hutang <= 0) {
        printf("Hutang harus lebih dari 0!\n");
        return 1;
    }
    
    // Input bunga per bulan (dalam persen)
    printf("Masukkan bunga per bulan (dalam %%): ");
    scanf("%lf", &bunga);
    
    // Validasi bunga
    if (bunga < 0) {
        printf("Bunga tidak boleh negatif!\n");
        return 1;
    }
    
    // Input pembayaran per bulan
    printf("Masukkan pembayaran per bulan: Rp ");
    scanf("%lf", &pembayaran);
    
    // Validasi pembayaran
    if (pembayaran <= 0) {
        printf("Pembayaran harus lebih dari 0!\n");
        return 1;
    }
    
    // Hitung bunga pertama
    double bungaBulanan = hutang * (bunga / 100);
    
    // Cek apakah pembayaran cukup untuk menutupi bunga
    if (pembayaran <= bungaBulanan) {
        printf("\nPERINGATAN!!!\n");
        printf("Pembayaran Anda (Rp %.2f) tidak cukup untuk menutupi bunga bulanan (Rp %.2f)!\n", pembayaran, bungaBulanan);
        printf("Hutang akan terus bertambah dan tidak akan pernah lunas!\n");
        return 1;
    }
    
    // Simulasi pembayaran
    printf("\nSimulasi Pembayaran\n");
    int bulan = 0;
    double hutangAwal = hutang;
    
    while (hutang > 0) {
        bulan++;
        
        // Hitung bunga bulan ini
        bungaBulanan = hutang * (bunga / 100);
        
        // Tambahkan bunga ke hutang
        hutang += bungaBulanan;
        
        printf("Bulan ke-%d:\n", bulan);
        printf("  Hutang sebelum pembayaran: Rp %.2f\n", hutang);
        printf("  Bunga bulan ini: Rp %.2f\n", bungaBulanan);
        
        // Kurangi pembayaran
        if (hutang <= pembayaran) {
            // Pembayaran terakhir (hutang sudah lebih kecil dari pembayaran bulanan)
            printf("  Pembayaran: Rp %.2f\n", hutang);
            hutang = 0;
        } else {
            hutang -= pembayaran;
            printf("  Pembayaran: Rp %.2f\n", pembayaran);
        }
        
        printf("  Sisa hutang: Rp %.2f\n\n", hutang);
    }
    
    // Tampilkan ringkasan
    printf("Ringkasan\n");
    printf("Hutang awal: Rp %.2f\n", hutangAwal);
    printf("Pembayaran per bulan: Rp %.2f\n", pembayaran);
    printf("Bunga per bulan: %.2f%%\n", bunga);
    printf("Total bulan untuk melunasi: %d bulan\n", bulan);
    
    return 0;
}