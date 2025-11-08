#include <stdio.h>
#include <math.h>
int totalProduksi, jumlahHari,max,i;
double hitungRataRata(int totalProduksi, int jumlahHari){
totalProduksi / jumlahHari;
}
int main(){
int hari;
printf("Program Analisis Hasil Panen Pak Bejo\n");
printf("Masukkan jumlah hari: ");
scanf("%d",&hari);
if(hari>=1){
       
    }else{
         printf("input harus lebih dari 0");
    }
    
    int bil[hari];
    for(i = 0; i<hari; i++) {
        printf("Hari ke- %d = ",i+1);
        scanf("%d", &bil[i]);
         totalProduksi = totalProduksi + bil[i];                
        if(i == 0 || bil[i] > max) {    
            max = bil[i];
        }
    }
   
    double hitungRataRata = totalProduksi / hari;
    printf("Laporan Analisis Hasil Panen\n");
    printf("Total Produksi selama 7 hari: %d\n",totalProduksi);
    printf("Rata-rata Produksi: %.2d\n",hitungRataRata);
    printf("Produksi tertinggi:");




    return 0;
}