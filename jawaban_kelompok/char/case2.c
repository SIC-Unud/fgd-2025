#include <stdio.h>
#include <math.h>

double hitungRataRata(int totalProduksi, int hari){
    double rata_rata = totalProduksi/hari;
    return rata_rata;
}

int main(){
    int hari, i, totalProduksi, produksiPerHari, hari_tertinggi, tertinggi, hari_terrendah, terrendah;
    double avg;

    printf("Program Analisis Hasil Panen Pak Bejo\n");
    printf("Masukkan jumlah hari : ");
    scanf("%d", &hari);

    int array_jumlah_hari[hari];
    tertinggi = 0;
    terrendah = 0;
    totalProduksi = 0;

    if(hari>0){
        for(i=0; i<hari; i++){
            printf("Masukkan hasil panen hari ke-%d: ", i+1);
            scanf("%d", &produksiPerHari);
            array_jumlah_hari[i] = produksiPerHari;

            if(produksiPerHari<0){
                printf("Hasil panen tidak boleh negatif\n");
                i--;
                continue;
            }else{
                totalProduksi += array_jumlah_hari[i];
                if(i==0){
                    terrendah = array_jumlah_hari[i];
                }else if(array_jumlah_hari[i]<terrendah){
                    terrendah = array_jumlah_hari[i];
                    hari_terrendah = i;
                }

                if(array_jumlah_hari[i]>tertinggi){
                    tertinggi = array_jumlah_hari[i];
                    hari_tertinggi = i;
                }else{
                    continue;
                }
            }
        }
        avg = hitungRataRata(totalProduksi, hari);
        printf("Laporan Analisis Hasil Panen\n");
        printf("Total produksi selama %d hari : %d telur\n", hari, totalProduksi);
        printf("Rata -rata produksi harian (pembulatan ke bawah) : %0.1lf\n", floor(avg));
        printf("Produksi tertinggi : %d (hari ke-%d)\n", tertinggi, hari_tertinggi+1);
        printf("Produksi terrendah : %d (hari ke-%d)\n", terrendah, hari_terrendah+1);

    }
    else{
        printf("Jumlah hari harus lebih dari 0");
    }
    return 0;
}