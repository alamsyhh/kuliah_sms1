#include <stdio.h>

// 1. "Cetakan" untuk paket data
struct Mahasiswa {
    char nama[50];
    float ipk;
};

int main() {
    // 2. "Laci" berisi 5 paket data
    struct Mahasiswa mhs[5];
    
    // 3. "Jari telunjuk" ke paket data pertama
    struct Mahasiswa *p_mhs = mhs;
    
    // 4. "Meja transit" untuk menukar
    struct Mahasiswa temp; 
    
    int i, j;

    printf("Masukkan data 5 mahasiswa:\n");
    // --- LOOP INPUT ---
    for (i = 0; i < 5; i++) {
        printf("Mahasiswa %d:\n", i + 1);
        printf("  Nama: ");
        // (p_mhs + i) -> "Alamat paket data ke-i"
        // ->nama -> "Akses 'nama' di dalam paket itu"
        scanf("%s", (p_mhs + i)->nama); 
        printf("  IPK: ");
        // &(p_mhs + i)->ipk -> "Minta alamat dari 'ipk' di paket ke-i"
        scanf("%f", &(p_mhs + i)->ipk);
    }

    // --- 5. LOOP BUBBLE SORT (MANUAL) ---
    // Loop ini untuk "putaran"
    for (i = 0; i < 5 - 1; i++) {
        // Loop ini untuk "membandingkan dan menukar"
        for (j = 0; j < 5 - 1 - i; j++) {
            
            // Bandingkan IPK: "Apakah IPK ke-j LEBIH KECIL dari IPK ke-(j+1)?"
            if ((p_mhs + j)->ipk < (p_mhs + j + 1)->ipk) {
                
                // --- PROSES SWAP (TUKAR) 3 LANGKAH ---
                // a. Salin paket [j] ke meja transit
                temp = *(p_mhs + j);
                
                // b. Salin paket [j+1] ke tempat [j]
                *(p_mhs + j) = *(p_mhs + j + 1);
                
                // c. Salin dari meja transit ke tempat [j+1]
                *(p_mhs + j + 1) = temp;
            }
        }
    }

    // --- LOOP OUTPUT ---
    printf("\n--- Peringkat Mahasiswa (IPK Menurun) ---\n");
    for (i = 0; i < 5; i++) {
        printf("Peringkat %d: %s (IPK: %.2f)\n", 
               i + 1, (p_mhs + i)->nama, (p_mhs + i)->ipk);
    }
    return 0;
}