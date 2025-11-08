#include <stdio.h>
#include <math.h>

// Function untuk menghitung rata-rata produksi
double hitungRataRata(int totalProduksi, int jumlahHari) {
    return totalProduksi / jumlahHari;
}

int main() {
    int n;
    
    printf("Program Analisis Hasil Panen Pak Bejo\n");
    printf("Masukkan jumlah hari: ");
    scanf("%d", &n);
    
    // Validasi input
    if (n <= 0) {
        printf("Jumlah hari harus lebih dari 0!\n");
        return 1;
    }
    
    // Deklarasi array untuk menyimpan hasil panen
    int hasilPanen[n];
    
    // Inisialisasi variabel untuk analisis
    int totalProduksi = 0;
    int indexTertinggi = 0;  // Menyimpan index produksi tertinggi
    int indexTerendah = 0;   // Menyimpan index produksi terendah
    
    // Input data panen harian dan langsung proses analisis
    for (int i = 0; i < n; i++) {
        // Minta input hasil panen dari user
        printf("Masukkan hasil panen hari ke-%d: ", i + 1);
        scanf("%d", &hasilPanen[i]);
        
        // Validasi hasil panen tidak boleh negatif
        if (hasilPanen[i] < 0) {
            printf("Hasil panen tidak boleh negatif!\n");
            i--; // Ulangi input untuk hari ini
            continue;
        }
        
        // Hitung total produksi
        totalProduksi += hasilPanen[i];
        
        // Cari produksi tertinggi (bandingkan dengan index 0)
        if (hasilPanen[i] > hasilPanen[indexTertinggi]) {
            indexTertinggi = i;
        }
        
        // Cari produksi terendah (bandingkan dengan index 0)
        if (hasilPanen[i] < hasilPanen[indexTerendah]) {
            indexTerendah = i;
        }
    }
    
    // Hitung rata-rata menggunakan function
    float rataRata = hitungRataRata(totalProduksi, n);
    
    // Tampilkan laporan analisis
    printf("\nLaporan Analisis Hasil Panen\n");
    printf("Total produksi selama %d hari: %d telur\n", n, totalProduksi);
    printf("Rata-rata produksi harian (pembulatan ke bawah): %.0f telur\n", floor(rataRata));
    printf("Produksi tertinggi: %d telur (hari ke-%d)\n", hasilPanen[indexTertinggi], indexTertinggi + 1);
    printf("Produksi terendah: %d telur (hari ke-%d)\n", hasilPanen[indexTerendah], indexTerendah + 1);
    
    return 0;
}