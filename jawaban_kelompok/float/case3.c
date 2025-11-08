#include <stdio.h>

int main(){
    double hutang, pembayaran, bunga;


    printf("Program Simulasi Pembayaran Hutang\n");
    printf("Masukan Jumlah Hutang Awal: Rp ");
    scanf("%lf", &hutang);
    double hutang_awal = hutang;
    if (hutang < 1){
        printf("Hutang harus lebih dari 0!\n");
        return 0;
    }

    printf("Masukan Bunga per Bulan(dalam %%) ");
    scanf("%lf", &bunga);
    if (bunga < 0){
        printf("Bunga Tidak Boleh Negatf\n");
        return 0;
    }

    printf("Masukan Pembayaran per Bulan: Rp ");
    scanf("%lf", &pembayaran);
    if (pembayaran < 1){
        printf("Pembayaran Harus Lebih dari 0!\n");
        return 0;
    }

    double bungaBulanan = hutang * (bunga/100);

    if (pembayaran < bungaBulanan){
        printf("\nPeringatan!!!\nPembayaran anda (Rp. %.2f) tidak cukup untuk menutupi bungan bulanan (Rp. %.2f)!\nHutang Tidak akan pernah lunas!", pembayaran, bungaBulanan);
        return 0;
    }

    printf("\nSimulasi Pembayaran \n");
    int i = 1;
    while(hutang>0){
        printf("\nBulan Ke-%d:\n", i);
        double bungaBulanan = hutang * (bunga/100);
        hutang = hutang + bungaBulanan;
        printf("Hutang Sebelum Pembayaran: Rp %.2f\n", hutang);
        printf("Bunga Bulan ini: Rp %.2f\n", bungaBulanan);
        if(hutang - pembayaran < 0){
            printf("Pembayaran: Rp %.2f\n", hutang);
            hutang = 0;
            printf("Sisa Hutang: Rp 0");
        }
        else{
            printf("Pembayaran: Rp %.2f\n", pembayaran);
            hutang = hutang - pembayaran;
            printf("Sisa Hutang: Rp %.2f", hutang);
            i++;
        }

        printf("\n");
    }

    printf("\nRingkasan\n");
    printf("Hutang Awal: Rp %.2f\n", hutang_awal);
    printf("Pembayaran per Bulan: Rp %.2f\n", pembayaran);
    printf("Bunga per Bulan: %.2f\n", bunga);
    printf("Total Bulan untuk Melunasi: %d\n", i);

}