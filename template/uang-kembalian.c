// Deklarasi array pecahan (mulai dari pecahan terbesar) dan jumlah pecahan sebagai variabel global

// Fungsi rekursif untuk menghitung kembalian
void hitungKembalian(int sisaKembalian, int indexPecahan) {
    // Base case: jika index sudah melewati batas array
    if (indexPecahan >= jumlahPecahan) {
        // Buat if jika masih ada sisa kembalian yang tidak bisa dikembalikan, maka tampilkan
        // Lalu return untuk menghentikan rekursif
    }
    
    // Hitung dan simpan ke variabel berapa lembar/koin pecahan saat ini yang bisa digunakan
    
    // Jika ada lembar/koin yang bisa digunakan, cetak
        // Cek apakah pecahan atau koin (< 1000 adalah koin), lalu cetak sesuai kondisi
    
    // Hitung dan simpan ke variabel sisa kembalian setelah menggunakan pecahan ini (bisa pakai modulo)
    
    // Rekursi ke pecahan berikutnya dengan sisa yang baru
    hitungKembalian(sisaBaru, indexPecahan + 1);
}

int main() {
    // Deklarasi variabel total belanja, uang dibayar dan kembalian
    
    // Terima input total belanja
    // Terima input uang dibayar
    
    // Hitung dan simpan kembalian
    
    // Validasi kembalian uang apakah tidak cukup atau sudah pas
    
    // Cetak hasil (total kembalian dan rincian)
    printf("\nTotal kembalian: Rp %d\n", kembalian);
    printf("Rincian kembalian:\n");
    
    // Panggil fungsi rekursif mulai dari index 0 (pecahan terbesar)
    hitungKembalian(kembalian, 0);
    
    return 0;
}