#include <stdio.h>
#include <math.h>

double hitungRataRata(int totalProduksi, int jumlahHari) {
    return totalProduksi / jumlahHari;
}

int main() {
    int n;
    
    printf("Program Analisis Hasil Panen Pak Bejo\n");
    printf("Masukkan jumlah hari: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Jumlah hari harus lebih dari 0!\n");
        return 1;
    }
    
    int hasilPanen[n];
    
    int totalProduksi = 0;
    int indexTertinggi = 0;
    int indexTerendah = 0;
    
    for (int i = 0; i < n; i++) {
        printf("Masukkan hasil panen hari ke-%d: ", i + 1);
        scanf("%d", &hasilPanen[i]);
        
        if (hasilPanen[i] < 0) {
            printf("Hasil panen tidak boleh negatif!\n");
            i--;
            continue;
        }
        
        totalProduksi += hasilPanen[i];

        if (hasilPanen[i] > hasilPanen[indexTertinggi]) {
            indexTertinggi = i;
        }
        
        if (hasilPanen[i] < hasilPanen[indexTerendah]) {
            indexTerendah = i;
        }
    }
    
    double rataRata = hitungRataRata(totalProduksi, n);
    
    printf("\nLaporan Analisis Hasil Panen\n");
    printf("Total produksi selama %d hari: %d telur\n", n, totalProduksi);
    printf("Rata-rata produksi harian (pembulatan ke bawah): %.0f telur\n", floor(rataRata));
    printf("Produksi tertinggi: %d telur (hari ke-%d)\n", hasilPanen[indexTertinggi], indexTertinggi + 1);
    printf("Produksi terendah: %d telur (hari ke-%d)\n", hasilPanen[indexTerendah], indexTerendah + 1);
    
    return 0;
}