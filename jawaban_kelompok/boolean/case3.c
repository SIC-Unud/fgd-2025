#include <stdio.h>
#include <math.h>

int main ()
{
    float awal, bunga, pembayaran, hutang = 0, bungahitung, sebelumbayar;
    int bulan=1;

    printf ("Program Simulasi Pembayaran Hutang\n");

    //validasi hutang awal
    printf ("Masukkan Jumlah Hutang Awal : Rp ");
    scanf("%f", &awal);
    if (awal<=0) {
        printf ("Hutang Harus Lebih dari 0");
    } else {
        printf ("Hutang Awal : %.0f", awal);
    }

    //validasi bunga
    printf ("\nMasukkan Jumlah Bunga Perbulan (dalam persen) :");
    scanf ("%f",&bunga);
    if (bunga<=0) {
        printf ("Bunga Harus Lebih dari 0!");
    } else {
        printf ("Bunga : %.0f", bunga);
    }
    
    //validasi pembayaran
    printf ("\nMasukkan Jumlah Pembayaran Perbulan : Rp" );
    scanf("%f", &pembayaran);
    if (pembayaran<=0) {
        printf ("Pembayaran Harus Lebih dari 0!");
    } else {
        printf ("Pembayaran Perbulan : Rp %.0f", pembayaran);
    }

    //periksa pembayaran
    bungahitung = bunga/100;
    hutang = awal*bungahitung; 
    printf ("\nAnda disarankan untuk membayar hutang sebesar : Rp %.0f\n", hutang);

    if (pembayaran>hutang){
        printf ("Anda Dapat Melunasi Hutang!");
    } else {
        printf ("PERINGATAN!!!\n");
        printf ("Pembayaran anda Rp %.0f, tidak cukup untuk menutupi bunga bulanan seharga Rp %.0f! \n", pembayaran, hutang );
        printf ("Hutang akan terus bertambah dan tidak akan pernah lunas");
    }

    //simulasi pembayaran
    printf("\n\n");
    printf ("Simulasi Pembayaran \n");
    printf ("Hutang Awal : Rp %.0f \n", awal);

    sebelumbayar = awal+hutang;

    while (sebelumbayar>0){
        if (pembayaran > sebelumbayar){
            pembayaran=sebelumbayar;
        } 
        sebelumbayar=sebelumbayar-pembayaran;
        printf ("\nBulan Ke %d melakukan pembayaran sebesar %.0f \n", bulan, pembayaran );
        printf ("Sisa Hutang : Rp %.0f \n", sebelumbayar);
        printf("\n");
        bulan ++;
        
        if (pembayaran<=0){
            printf ("Selamat Hutang Anda Sudah Lunas! \n");
            break; //perbaiki
        }
    }



    return 0;

}