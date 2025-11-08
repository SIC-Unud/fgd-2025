#include <stdio.h>

int main() {
    //Deklarasi Variabel
    double hutangAwal, pembayaran, bunga;
    printf("Program Simulasi Pembayaran Hutang\n");

    printf("Masukkan jumlah hutang awal: Rp ");
    scanf("%lf", &hutangAwal);
    while (hutangAwal < 0) {
        printf("Hutang harus lebih dari 0!\n");
        printf("Masukkan jumlah hutang awal: Rp ");
        scanf("%lf", &hutangAwal);
    }

    printf("Masukkan bunga per bulan (dalam %%): ");
    scanf("%lf", &bunga);
    while (bunga <= 0) {
        printf("Bunga tidak boleh negatif!");
        printf("\nMasukkan bunga per bulan (dalam %%): ");
        scanf("%lf", &bunga);
    }

    printf("Masukkan pembayaran per bulan: Rp ");
    scanf("%lf", &pembayaran);
    while (pembayaran < 0) {
        printf("Pembayaran harus lebih dari 0!");
        printf("\nMasukkan pembayaran per bulan: Rp ");
        scanf("%lf", &pembayaran);
    }

    double bungaBulanan = hutangAwal * (bunga / 100);

    if (bungaBulanan > pembayaran) {
        printf("\nPERINGATAN!!!\nPembayaran Anda (Rp %.2lf) tidak cukup untuk menutupi bunga bulanan (Rp %.2lf)!\nHutang akan terus bertambah dan tidak akan pernah lunas!", pembayaran, bungaBulanan);
        return 0;
    }
    
    //Simulasi Pembayaran
    printf("\nSimulasi Pembayaran\n");
    double hutang = hutangAwal;
    int i;
    for (i = 1; hutang >= 0; i++) {
        printf("Bulan ke-%d:\n", i);
        bungaBulanan = hutang * (bunga / 100);
        hutang = hutang + bungaBulanan;
        printf("    Hutang sebelum pembayaran: Rp %.2lf \n", hutang);
        printf("    Bunga bulan ini: Rp %.2lf \n", bungaBulanan);
        printf("    Pembayaran: Rp %.2lf \n", pembayaran);
        hutang = hutang - pembayaran;
        if (hutang > 0) {
            printf("    Sisa hutang: Rp %.2lf \n\n", hutang);
        }
        else {
            printf("    Sisa hutang: Rp 0.00");
        }
        
    }
    
    printf("\n\nRingkasan\n");
    printf("Hutang awal: Rp %.2lf\n", hutangAwal);
    printf("Pembayaran per bulan: Rp %.2lf\n", pembayaran);
    printf("Bunga per bulan: %.lf%%\n", bunga);
    printf("Total bulan untuk melunasi: %d bulan", i - 1);
    

    return 0;
}