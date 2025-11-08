#include <stdio.h>

int main (){
    float hutang, pembayaran, bunga;

    printf("Masukan Jumlah Hutang Awal: Rp ");
    scanf("%f", &hutang);
    
    if (hutang < 0){
        printf("Hutang harus lebih dari 0!");
    }

    printf("Masukan Bunga per bulan (dalam %%):");
    scanf("%f", &bunga);
    
    if (bunga < 0){
        printf("Bunga tidak boleh negatif");
    }

    printf("Masukan Pembayaran perbulan: Rp ");
    scanf("%f", &pembayaran);

    if (pembayaran < 0){
        printf("Pembayaran harus lebih dari 0!");
    }
    
    double bungaBulanan = hutang * (bunga/100);
    if (bungaBulanan > pembayaran){
        printf("PERINGATAN!!!\n");
        printf("Pembayaran anda tidak cukup untuk menutupi bunga bulanan! Hutang akan terus bertambah dan tidak akan pernah lunas");
    }
    
    int bulan = 1;
    
    printf("Simulasi Pembayaran \n");
    float hutang_a = hutang + bungaBulanan;
    while ( hutang_a > 0){
        printf("Bulan ke-%d :\n", bulan);
        printf("    Hutang sebelum pembayaran : Rp %.2f \n", hutang_a+bungaBulanan);
        printf("    Bunga bulan ini : Rp %.2f \n", bungaBulanan);
        if(hutang_a<pembayaran){
            printf("    Pembayaran : Rp %.2f\n", hutang_a);
            hutang_a=0;
            printf("    Sisa hutang : Rp %.2f \n",hutang_a);
            break;
        }else{
            hutang_a-=pembayaran;
            printf("    Pembayaran : Rp %.2f\n", pembayaran);
            printf("    Sisa hutang : Rp %.2f \n",hutang_a);
        }
        bulan++;
    }
    printf("Ringkasan\n");
    printf("Hutang Awal : Rp %.2f\n", hutang);
    printf("Pembayaran per bulan : Rp %.2f\n", pembayaran);
    printf("Bunga perbulan : %.2f%%\n", bunga);
    printf("Total bulan untuk melunasi : %d bulan\n",bulan);


    
    return 0;
}