#include <stdio.h>
#include <math.h>

double hitungRataRata(int totalProduksi, int jumlahHari){
    double rataRata = totalProduksi / jumlahHari;
    return rataRata;
}

int main(){
    int jumlahHari;

    printf("Program Analisis Hasil Panen Pak Bejo\n");
    printf("Masukkan jumlah hari: ");
    scanf("%d", &jumlahHari);

    if(jumlahHari < 1){
        printf("Jumlah hari harus lebih dari 0!\n");
        return 0;
    }
    int hasil_Panen[jumlahHari];
    int totalProduksi = 0;
    int produksi_Tertinggi, produksi_Terendah, hari_Tertinggi, hari_Terendah;

    for(int i = 1; i <= jumlahHari; i++){
        printf("Masukkan hasil panen hari ke-%d: ", i);
        scanf("%d", &hasil_Panen[i]);

        if(hasil_Panen[i] < 0){ 
            printf("Hasil panen tidak boleh negatif!\n");
            i--;
        }
        else{
            totalProduksi = totalProduksi + hasil_Panen[i];
            if(i == 1){
                produksi_Tertinggi = hasil_Panen[i];
                produksi_Terendah = hasil_Panen[i];
            }
            else{
                if (hasil_Panen[i] > produksi_Tertinggi){
                    produksi_Tertinggi = hasil_Panen[i];
                    hari_Tertinggi = i;
                } else if (hasil_Panen[i] < produksi_Terendah){
                    produksi_Terendah = hasil_Panen[i];
                    hari_Terendah = i;
                }
            }
        }


    }

    double rataRata = hitungRataRata(totalProduksi, jumlahHari);

    printf("\nLaporan Analisis Hasil Panen\n");
    printf("Total produksi selama %d hari: %d telur\n", jumlahHari, totalProduksi);
    printf("Rata-rata produksi harian (pembulatan ke bawah): %.0f telur\n", floor(rataRata));
    printf("Produksi tertinggi: %d telur (hari ke-%d)\n", produksi_Tertinggi, hari_Tertinggi);
    printf("Produksi terendah: %d telur (hari ke-%d)\n", produksi_Terendah, hari_Terendah);

    return 0;
}