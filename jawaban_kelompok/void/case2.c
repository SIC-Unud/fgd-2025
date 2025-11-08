#include <stdio.h>
#include <math.h>
#include <stdlib.h>

double HitungRatarata(int TotalProduksi, int JumlahHari){
    return TotalProduksi/JumlahHari;
    
}
int main(){

    system("cls");

    int jumlah, total=0, max, min, i_k, i_b;
    printf("Program Analisis Hasil Panen Pak Bejo\n");
    printf("Masukan Jumlah Hari: ");
    scanf("%d",&jumlah);
    int panen[jumlah];

    if (jumlah<=0)
    {
        printf("Jumlah hari harus lebih dari 0");
    }
    else{
        for (int i = 0; i < jumlah; i++)
        {
            printf("Masukan Jumlah hari panen hari ke-%d: ", i+1);
            scanf("%d",&panen[i]);
            if (panen[i]<0)
            {
                printf("Hasil Jumlah Panen tidak boleh negatif!\n");
                i--;
                
            }
            else{
                if (i == 0)
                {
                    max = panen[0];
                    min = panen[0];
                }
                
    
                total += panen[i];
                
                if (max < panen[i])
                {
                    max = panen[i];
                    i_b = i+1;
                }
                 if (min > panen[i])
                {
                    min = panen[i];
                    i_k = i + 1;
                } 
            }
        } 
        double mean = HitungRatarata(total, jumlah);
        printf("\nLaporan Analisis Hasil Panen\n");
        printf("Total produksi selama %d hari: %d telur\n", jumlah, total);
        printf("Rata-rata produksi harian (pembulatan ke bawah): %.0f telur\n", floor(mean));
        printf("Produksi tertinggi: %d telur (hari ke-%d)\n",max,i_b);
        printf("Produksi terendah: %d telur (hari ke-%d)\n",min,i_k);
    }
    return 0;
}