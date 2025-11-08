#include <stdio.h>

int main() {
    double hutang, pembayaran, bunga;
    
    printf("Program Simulasi Pembayaran Hutang\n");
    printf("Masukkan jumlah hutang awal: Rp ");
    scanf("%lf", &hutang);
    
    if(hutang <= 0) {
        printf("Hutang harus lebih dari 0!\n");
        return 1;
    }
    
    printf("Masukkan bunga per bulan (dalam %%): ");
    scanf("%lf", &bunga);
    
    if(bunga < 0) {
        printf("Bunga tidak boleh negatif!\n");
        return 1;
    }
    
    printf("Masukkan pembayaran per bulan: Rp ");
    scanf("%lf", &pembayaran);
    
    if(pembayaran <= 0) {
        printf("Pembayaran harus lebih dari 0!\n");
        return 1;
    }
    
    double bungaBulanan = hutang * (bunga / 100);
    
    if(pembayaran <= bungaBulanan) {
        printf("\nPERINGATAN!!!\n");
        printf("Pembayaran Anda (Rp %.2f) tidak cukup untuk menutupi bunga bulanan (Rp %.2f)!\n", pembayaran, bungaBulanan);
        printf("Hutang akan terus bertambah dan tidak akan pernah lunas!\n");
        return 1;
    }
    
    printf("\nSimulasi Pembayaran\n");
    int bulan = 0;
    double hutangAwal = hutang;
    
    while(hutang > 0) {
        bulan++;
        
        bungaBulanan = hutang * (bunga / 100);
        hutang += bungaBulanan;
        
        printf("Bulan ke-%d:\n", bulan);
        printf("  Hutang sebelum pembayaran: Rp %.2f\n", hutang);
        printf("  Bunga bulan ini: Rp %.2f\n", bungaBulanan);
        
        if(hutang <= pembayaran) {
            printf("  Pembayaran: Rp %.2f\n", hutang);
            hutang = 0;
        } else {
            hutang -= pembayaran;
            printf("  Pembayaran: Rp %.2f\n", pembayaran);
        }
        
        printf("  Sisa hutang: Rp %.2f\n\n", hutang);
    }
    
    printf("Ringkasan\n");
    printf("Hutang awal: Rp %.2f\n", hutangAwal);
    printf("Pembayaran per bulan: Rp %.2f\n", pembayaran);
    printf("Bunga per bulan: %.2f%%\n", bunga);
    printf("Total bulan untuk melunasi: %d bulan\n", bulan);
    
    return 0;
}