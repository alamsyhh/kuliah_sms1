#include <stdio.h>
#include <string.h>

struct Parkir {
    char plat[20];
    int jamMasuk;
    int jamKeluar;
    int lamaParkir;
    int biaya;
};

// =============================
//   Modul Mahasiswa A
// =============================
void inputKendaraan(struct Parkir *p) {
    printf("Masukkan plat kendaraan : ");
    scanf(" %[^\n]", p->plat);  // bisa pakai spasi

    printf("Masukkan jam masuk (0-23): ");
    scanf("%d", &p->jamMasuk);

    p->jamKeluar = 0;
    p->lamaParkir = 0;
    p->biaya = 0;

    printf(">> Data kendaraan masuk tersimpan.\n");
}

// =============================
//   Modul Mahasiswa B
// =============================
void hitungBiaya(struct Parkir *p) {
    printf("Masukkan jam keluar (0-23): ");
    scanf("%d", &p->jamKeluar);

    p->lamaParkir = p->jamKeluar - p->jamMasuk;

    if (p->lamaParkir <= 0) {
        p->lamaParkir += 24;   // Jika lewat tengah malam
    }

    p->biaya = p->lamaParkir * 2000;  // Tarif 2000/jam
}

// =============================
//   Modul Mahasiswa C
// =============================
void simpanFile(struct Parkir *p) {
    FILE *fp = fopen("laporan_parkir.txt", "a");

    fprintf(fp, "Plat      : %s\n", p->plat);
    fprintf(fp, "Masuk     : %d\n", p->jamMasuk);
    fprintf(fp, "Keluar    : %d\n", p->jamKeluar);
    fprintf(fp, "Durasi    : %d jam\n", p->lamaParkir);
    fprintf(fp, "Biaya     : %d\n", p->biaya);
    fprintf(fp, "------------------------\n");

    fclose(fp);

    printf(">> Data berhasil disimpan ke file laporan.\n");
}

// =============================
//     Tampilkan Data Simulasi
// =============================
void tampilkanData(struct Parkir data[], int jumlahData) {
    printf("\n================ DATA SIMULASI PARKIR ================\n");
    printf("No | Plat            | Masuk | Keluar | Durasi | Biaya\n");
    printf("------------------------------------------------------\n");

    for (int i = 0; i < jumlahData; i++) {
        printf("%-3d| %-15s| %-6d| %-7d| %-7d| %d\n",
               i+1, data[i].plat, data[i].jamMasuk,
               data[i].jamKeluar, data[i].lamaParkir, data[i].biaya);
    }

    if (jumlahData == 0)
        printf("Belum ada data kendaraan.\n");
}

// =============================
//          PROGRAM UTAMA
// =============================
int main() {
    struct Parkir data[100];
    int jumlahData = 0;
    int pilihan;

    do {
        printf("\n=== SISTEM PARKIR OTOMATIS ===\n");
        printf("1. Input Kendaraan Masuk (A)\n");
        printf("2. Hitung Biaya & Simpan (B + C)\n");
        printf("3. Tampilkan Data Simulasi\n");
        printf("4. Keluar Program\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                inputKendaraan(&data[jumlahData]);
                jumlahData++;
                break;

            case 2:
                if (jumlahData == 0) {
                    printf("Belum ada kendaraan yang terdaftar!\n");
                    break;
                }
                tampilkanData(data, jumlahData);

                int pilih;
                printf("Pilih nomor kendaraan yang keluar: ");
                scanf("%d", &pilih);

                if (pilih < 1 || pilih > jumlahData) {
                    printf("Pilihan tidak valid!\n");
                    break;
                }
                hitungBiaya(&data[pilih-1]);
                simpanFile(&data[pilih-1]);
                break;

            case 3:
                tampilkanData(data, jumlahData);
                break;

            case 4:
                printf("Program selesai.\n");
                break;

            default:
                printf("Pilihan tidak valid.\n");
        }

    } while (pilihan != 4);

    return 0;
}
