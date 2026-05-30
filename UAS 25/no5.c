#include <stdio.h>

// --- BAGIAN 1: "Mesin" Hitung Diskon ---
// Sesuai instruksi soal
float hitung_diskon(float harga, float persen) {
    float potongan = harga * (persen / 100.0);
    return harga - potongan;
}

// --- BAGIAN 2: Program Utama ---
int main() {
    float daftar_harga[5]; // Wadah 5 harga
    float daftar_diskon[5]; // Wadah 5 diskon
    float total_bayar = 0;
    int i;

    printf("--- Input 5 Barang ---\n");
    // Loop untuk mengisi wadah
    for (i = 0; i < 5; i++) {
        printf("Barang %d:\n", i + 1);
        printf("  Harga: ");
        scanf("%f", &daftar_harga[i]); // Masukkan ke wadah harga
        printf("  Diskon (%%): ");
        scanf("%f", &daftar_diskon[i]); // Masukkan ke wadah diskon
    }

    printf("\n--- Hasil Perhitungan ---\n");
    // Loop untuk menghitung dan menampilkan
    for (i = 0; i < 5; i++) {
        
        // Panggil "mesin"
        float harga_akhir = hitung_diskon(daftar_harga[i], daftar_diskon[i]);
        
        printf("Barang %d -> Harga Akhir: Rp%.2f\n", i+1, harga_akhir);
        
        // Tambahkan ke total bayar
        total_bayar = total_bayar + harga_akhir;
    }

    // Tampilkan total akhir
    printf("\nTotal harga seluruh barang: Rp%.2f\n", total_bayar);
    return 0;
}