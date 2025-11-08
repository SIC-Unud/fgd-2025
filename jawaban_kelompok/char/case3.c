#include<stdio.h>

int main(){
    double hutang,awal, bunga, bayar, total;
    double sisa=0;
    int i=0;
    printf("Masukkan jumlah hutang anda:");
    scanf("%lf", &hutang);
    if(hutang<=0){
        printf("Hutang harus lebih dari 0!\n");
    }else {
        printf("Masukkan jumlah bunga per bulan (%%):");
        scanf("%lf", &bunga);
        if(bunga<0){
        printf("Bunga tidak boleh negatif!\n");
        } else{
            bunga=bunga/100;
            double bulanan=hutang*bunga;
            awal=hutang;
            printf("Masukkan jumlah pembayaran per bulan:");
            scanf("%lf", &bayar);
            if(bayar<=0){
                printf("Pembayaran harus lebih dari 0!\n");
            }
            else if(bayar<bulanan){
                printf("PERINGATAN\nPembayaran Anda (%.2lf) tidak cukup untuk membayar bunga anda (%.2lf) per bulan.\n", bayar, bulanan);
            }
            else {
                while (hutang>0){
                hutang= hutang+bulanan;
                if(hutang<bayar){
                    bayar=hutang;
                }
                sisa= hutang-bayar;
                i++;
                printf("\nSimulasi Pembayaran\nBulan ke-%d\n", i);
                printf("Hutang sebelum pembayaran: %.2lf\n", hutang);
                printf("Bunga bulan ini: %.2lf\n", bulanan);
                printf("Pembayaran: %.2lf\n", bayar);
                printf("Sisa hutang: %.2lf\n", sisa);
                hutang=sisa;
                bulanan=hutang*bunga;
                }
                printf("\nRingkasan\n");
                printf("Hutang awal: %.2lf\n", awal);
                printf("Pembayaran per bulan: %.2lf\n", bayar);
                printf("Bunga per bulan: %.2lf%%\n", bunga*100 );
                printf("Total bulan untuk melunasi: %d bulan\n", i);


            }
           
        }

    }
    
    return 0;
}